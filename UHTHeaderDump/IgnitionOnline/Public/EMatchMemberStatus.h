#pragma once
#include "CoreMinimal.h"
#include "EMatchMemberStatus.generated.h"

UENUM()
enum class EMatchMemberStatus : int32 {
    Joining,
    InRoster,
    Leaving,
    Gone,
    Spectator,
    ExInRoster,
};

