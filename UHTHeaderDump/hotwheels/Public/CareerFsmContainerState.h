#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "CareerFsmContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerFsmContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UCareerFsmContainerState();

};

