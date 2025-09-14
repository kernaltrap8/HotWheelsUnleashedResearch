#pragma once
#include "CoreMinimal.h"
#include "ServerSyncRaceStateFsmState.h"
#include "ServerSyncRaceStateRestartFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UServerSyncRaceStateRestartFsmState : public UServerSyncRaceStateFsmState {
    GENERATED_BODY()
public:
    UServerSyncRaceStateRestartFsmState();

};

