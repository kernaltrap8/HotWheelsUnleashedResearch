#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardManagerResponse.generated.h"

UENUM()
enum class EIgnitionLeaderboardManagerResponse : int32 {
    Ok,
    Failure,
    GhostCorrupted,
    NotFound,
    InvalidRequest,
};

