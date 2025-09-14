#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientFirstTutorialSwitcherState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientFirstTutorialSwitcherState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientFirstTutorialSwitcherState();

};

