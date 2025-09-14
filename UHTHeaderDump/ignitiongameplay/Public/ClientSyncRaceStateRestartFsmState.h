#pragma once
#include "CoreMinimal.h"
#include "ClientSyncRaceStateFsmState.h"
#include "ClientSyncRaceStateRestartFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UClientSyncRaceStateRestartFsmState : public UClientSyncRaceStateFsmState {
    GENERATED_BODY()
public:
    UClientSyncRaceStateRestartFsmState();

};

