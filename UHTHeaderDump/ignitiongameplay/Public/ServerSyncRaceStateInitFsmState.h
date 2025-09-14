#pragma once
#include "CoreMinimal.h"
#include "ServerSyncRaceStateFsmState.h"
#include "ServerSyncRaceStateInitFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UServerSyncRaceStateInitFsmState : public UServerSyncRaceStateFsmState {
    GENERATED_BODY()
public:
    UServerSyncRaceStateInitFsmState();

};

