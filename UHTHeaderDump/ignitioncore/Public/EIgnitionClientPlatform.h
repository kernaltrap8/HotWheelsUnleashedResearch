#pragma once
#include "CoreMinimal.h"
#include "EIgnitionClientPlatform.generated.h"

UENUM(BlueprintType)
enum class EIgnitionClientPlatform : uint8 {
    None,
    Luna,
    Blacknut,
    EpicGamesStore,
    eSportLive,
    PluginDigital,
};

