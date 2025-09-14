#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionMotionDeviceComponent -FallbackName=IgnitionMotionDeviceComponent
#include "GameMotionDeviceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameMotionDeviceComponent : public UIgnitionMotionDeviceComponent {
    GENERATED_BODY()
public:
    UGameMotionDeviceComponent(const FObjectInitializer& ObjectInitializer);

};

