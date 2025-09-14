#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCameraStatesSwitcherComponent -FallbackName=IgnitionCameraStatesSwitcherComponent
#include "CameraStatesSwitcherComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UCameraStatesSwitcherComponent : public UIgnitionCameraStatesSwitcherComponent {
    GENERATED_BODY()
public:
    UCameraStatesSwitcherComponent(const FObjectInitializer& ObjectInitializer);

};

