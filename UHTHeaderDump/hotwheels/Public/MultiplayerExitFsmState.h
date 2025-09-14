#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionExitFSMState -FallbackName=IgnitionExitFSMState
#include "MultiplayerExitFsmState.generated.h"

UCLASS(Blueprintable)
class UMultiplayerExitFsmState : public UIgnitionExitFSMState {
    GENERATED_BODY()
public:
    UMultiplayerExitFsmState();

};

