#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionExitFSMState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionExitFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UIgnitionExitFSMState();

};

