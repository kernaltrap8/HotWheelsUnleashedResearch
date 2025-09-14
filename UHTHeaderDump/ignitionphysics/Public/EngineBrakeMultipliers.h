#pragma once
#include "CoreMinimal.h"
#include "EngineBrakeMultipliers.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FEngineBrakeMultipliers {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EngineFrictionPeakTorqueMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EngineBrakeReductionFactorMultiplier;
    
    FEngineBrakeMultipliers();
};

