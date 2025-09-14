#pragma once
#include "CoreMinimal.h"
#include "EUGCConsistencyCheckPhase.generated.h"

UENUM(BlueprintType)
enum class EUGCConsistencyCheckPhase : uint8 {
    Start,
    ClearRemovedCachedItems,
    RemoveUnavailableLiveries,
    RemoveUnavailableTracks,
    RedownloadLiveries,
    End,
};

