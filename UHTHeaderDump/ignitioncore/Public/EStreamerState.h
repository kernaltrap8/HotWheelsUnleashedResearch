#pragma once
#include "CoreMinimal.h"
#include "EStreamerState.generated.h"

UENUM(BlueprintType)
enum class EStreamerState : uint8 {
    Idle,
    Recording,
    Playback,
};

