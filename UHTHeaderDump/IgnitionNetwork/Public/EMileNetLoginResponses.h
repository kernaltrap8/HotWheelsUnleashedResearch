#pragma once
#include "CoreMinimal.h"
#include "EMileNetLoginResponses.generated.h"

UENUM(BlueprintType)
namespace EMileNetLoginResponses {
    enum Type {
        INVALID,
        OK,
        CANNOT_AUTHENTICATE_WITH_PLATFORM_SERVICE,
        AGE_REQUIREMENTS_NOT_MET,
        INVALID_DATA,
        PATCH_WAS_RELEASED,
        PLAYER_WAS_UNPAIRED,
        PLAYER_NEEDS_TO_ACCEPT_POLICY,
    };
}

