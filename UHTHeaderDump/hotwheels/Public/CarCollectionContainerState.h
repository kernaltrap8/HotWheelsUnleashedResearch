#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "CarCollectionContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCarCollectionContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UCarCollectionContainerState();

};

