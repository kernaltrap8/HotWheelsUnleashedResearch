#pragma once
#include "CoreMinimal.h"
#include "EIgnitionAudioPlayerGameMode.generated.h"

UENUM(BlueprintType)
enum class EIgnitionAudioPlayerGameMode : uint8 {
    kIgnitionAudio_SinglePlayerMode,
    kIgnitionAudio_SplitScreenMode,
};

