#pragma once
#include "CoreMinimal.h"
#include "EMultiplayerFeatures.generated.h"

UENUM(BlueprintType)
enum class EMultiplayerFeatures : uint8 {
    None,
    Play,
    Spectate,
    CrossPlay = 4,
};

