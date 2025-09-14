#pragma once
#include "CoreMinimal.h"
#include "ClientSyncRaceStateFsmState.h"
#include "ClientSyncRaceStateUninitFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UClientSyncRaceStateUninitFsmState : public UClientSyncRaceStateFsmState {
    GENERATED_BODY()
public:
    UClientSyncRaceStateUninitFsmState();

};

