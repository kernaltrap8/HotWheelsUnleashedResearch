#pragma once
#include "CoreMinimal.h"
#include "ELoginRefusedIgnitionCaused.generated.h"

UENUM(BlueprintType)
namespace ELoginRefusedIgnitionCaused {
    enum Type {
        SPECTATOR_NOT_ALLOWED,
        DLC_REQUIREMENTS_NOT_RESPECTED,
        PLAYER_BANNED_FROM_SESSION,
        GAMESPECIFIC_ERROR,
    };
}

