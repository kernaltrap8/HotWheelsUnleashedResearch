#pragma once
#include "CoreMinimal.h"
#include "EPlayerRole.generated.h"

UENUM(BlueprintType)
enum class EPlayerRole : uint8 {
    Unknown,
    Player,
    Spectator,
    None = 255,
};

