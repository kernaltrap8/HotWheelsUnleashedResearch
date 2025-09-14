#pragma once
#include "CoreMinimal.h"
#include "IgnitionResultGeneratorData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionResultGeneratorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinTimeTrialGenerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTimeTrialGenerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinRaceTimeGenerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxRaceTimeGenerationMultiplier;
    
    FIgnitionResultGeneratorData();
};

