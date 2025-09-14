#pragma once
#include "CoreMinimal.h"
#include "ESteamJetActorStatus.generated.h"

UENUM(BlueprintType)
enum class ESteamJetActorStatus : uint8 {
    None,
    Idle,
    Charging,
    Spraying,
};

