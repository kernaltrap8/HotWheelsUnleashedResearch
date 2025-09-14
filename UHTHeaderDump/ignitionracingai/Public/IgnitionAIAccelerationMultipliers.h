#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionAIAccelerationMultipliers.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIAccelerationMultipliers : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralAccelerationMultiplierDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralAccelerationMultiplierWet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalAccelerationMultiplierDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalAccelerationMultiplierWet;
    
    FIgnitionAIAccelerationMultipliers();
};

