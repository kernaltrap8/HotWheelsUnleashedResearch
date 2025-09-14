#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "BasementCustomizationFsmContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementCustomizationFsmContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UBasementCustomizationFsmContainerState();

};

