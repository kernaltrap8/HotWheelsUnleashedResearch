#pragma once
#include "CoreMinimal.h"
#include "EMultiplayerPlayerStateFlags.generated.h"

UENUM(BlueprintType)
enum class EMultiplayerPlayerStateFlags : uint8 {
    Host,
    LoggedIn,
    Initialized,
    Ready,
};

