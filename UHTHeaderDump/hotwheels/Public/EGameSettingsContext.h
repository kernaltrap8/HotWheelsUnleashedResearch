#pragma once
#include "CoreMinimal.h"
#include "EGameSettingsContext.generated.h"

UENUM(BlueprintType)
enum class EGameSettingsContext : uint8 {
    Language,
    General,
    Audio,
    Video,
    Image,
    All,
};

