#pragma once
#include "CoreMinimal.h"
#include "LinearFirstOrderConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCAMERA_API FLinearFirstOrderConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ErrorHalvingTime;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InternalTimeStep;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxEvolveTime;
    
    FLinearFirstOrderConfig();
};

