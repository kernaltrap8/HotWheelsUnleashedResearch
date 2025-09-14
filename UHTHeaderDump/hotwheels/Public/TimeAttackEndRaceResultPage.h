#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "TimeAttackEndRaceResultPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTimeAttackEndRaceResultPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BestLapTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TotalBoostDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TotalDriftDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTimeBestGlobally;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTimeBestLocally;
    
public:
    UTimeAttackEndRaceResultPage();

};

