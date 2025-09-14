#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ClientInitializationFsmState -FallbackName=ClientInitializationFsmState
#include "ClientLobbyInitializationFsmState.generated.h"

UCLASS(Blueprintable)
class UClientLobbyInitializationFsmState : public UClientInitializationFsmState {
    GENERATED_BODY()
public:
    UClientLobbyInitializationFsmState();

};

