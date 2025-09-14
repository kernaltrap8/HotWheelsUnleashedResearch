#pragma once
#include "CoreMinimal.h"
#include "EIgnitionAudioManagerComponentMode.generated.h"

UENUM(BlueprintType)
enum class EIgnitionAudioManagerComponentMode : uint8 {
    EAlwaysActive,
    ESinglePlayer,
    ESplitScreen,
};

