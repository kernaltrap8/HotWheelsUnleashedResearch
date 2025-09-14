#pragma once
#include "CoreMinimal.h"
#include "BorderCameraSpline.generated.h"

class UIgnitionSplineComponentBase;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FBorderCameraSpline {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponentBase* SplineToFollow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SplineTag;
    
    FBorderCameraSpline();
};

