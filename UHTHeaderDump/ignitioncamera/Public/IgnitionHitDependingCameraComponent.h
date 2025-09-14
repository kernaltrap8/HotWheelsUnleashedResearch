#pragma once
#include "CoreMinimal.h"
#include "IgnitionCameraBehavior.h"
#include "IgnitionHitDependingCameraComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCAMERA_API UIgnitionHitDependingCameraComponent : public UIgnitionCameraBehavior {
    GENERATED_BODY()
public:
    UIgnitionHitDependingCameraComponent(const FObjectInitializer& ObjectInitializer);

};

