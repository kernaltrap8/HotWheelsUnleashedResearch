#pragma once
#include "CoreMinimal.h"
#include "AxisHelper.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONINPUT_API FAxisHelper {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AxisName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AxisDeadZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AxisMultiplier;
    
    FAxisHelper();
};

