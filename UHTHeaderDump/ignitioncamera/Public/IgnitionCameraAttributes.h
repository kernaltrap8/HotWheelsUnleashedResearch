#pragma once
#include "CoreMinimal.h"
#include "ECameraType.h"
#include "IgnitionCameraAttributes.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCAMERA_API FIgnitionCameraAttributes {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECameraType Type;
    
    FIgnitionCameraAttributes();
};

