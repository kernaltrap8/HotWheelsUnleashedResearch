#pragma once
#include "CoreMinimal.h"
#include "ServerSyncRaceStateFsmState.h"
#include "ServerSyncRaceStateUninitFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UServerSyncRaceStateUninitFsmState : public UServerSyncRaceStateFsmState {
    GENERATED_BODY()
public:
    UServerSyncRaceStateUninitFsmState();

};

