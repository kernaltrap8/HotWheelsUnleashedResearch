#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionPerfectStartScoreCalculator.generated.h"

class UIgnitionPerfectStartDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionPerfectStartScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PerfectStartPoints;
    
    UIgnitionPerfectStartScoreCalculator();

private:
    UFUNCTION(BlueprintCallable)
    void PerfectStart(UIgnitionPerfectStartDetectorComponent* Sender);
    
};

