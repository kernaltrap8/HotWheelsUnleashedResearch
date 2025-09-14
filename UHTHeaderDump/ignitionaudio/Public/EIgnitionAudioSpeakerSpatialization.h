#pragma once
#include "CoreMinimal.h"
#include "EIgnitionAudioSpeakerSpatialization.generated.h"

UENUM(BlueprintType)
enum class EIgnitionAudioSpeakerSpatialization : uint8 {
    kIgnitionAudio_PrimaryPlayerOnRightSpeakers,
    kIgnitionAudio_PrimaryPlayerOnLeftSpeakers,
};

