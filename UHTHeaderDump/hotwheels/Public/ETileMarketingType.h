#pragma once
#include "CoreMinimal.h"
#include "ETileMarketingType.generated.h"

UENUM(BlueprintType)
enum class ETileMarketingType : uint8 {
    None,
    ExternalLink,
    StoreLink,
    NotInteractable,
    DLCStoreInternalLink,
    UGCLiveriesInternalLink,
    UGCTracksInternalLink,
    LiveryContestEditor,
};

