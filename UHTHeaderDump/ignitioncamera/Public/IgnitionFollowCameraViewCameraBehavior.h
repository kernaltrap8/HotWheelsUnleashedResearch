#pragma once
#include "CoreMinimal.h"
#include "IgnitionCameraBehavior.h"
#include "IgnitionFollowCameraViewCameraBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCAMERA_API UIgnitionFollowCameraViewCameraBehavior : public UIgnitionCameraBehavior {
    GENERATED_BODY()
public:
    UIgnitionFollowCameraViewCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

