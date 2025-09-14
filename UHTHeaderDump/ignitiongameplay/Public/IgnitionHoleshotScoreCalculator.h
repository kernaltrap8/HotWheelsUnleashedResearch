#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionHoleshotScoreCalculator.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionHoleshotScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 HoleshotPoints;
    
public:
    UIgnitionHoleshotScoreCalculator();

private:
    UFUNCTION(BlueprintCallable)
    void OnHoleshotAchieved(FName InCompetitorId);
    
};

