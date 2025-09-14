#pragma once
#include "CoreMinimal.h"
#include "ServerGameTimerFsmState.h"
#include "ServerLobbyFsmState.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UServerLobbyFsmState : public UServerGameTimerFsmState {
    GENERATED_BODY()
public:
    UServerLobbyFsmState();

};

