#pragma once
#include "CoreMinimal.h"
#include "EGameMenuSceneManagerMode.generated.h"

UENUM(BlueprintType)
enum class EGameMenuSceneManagerMode : uint8 {
    Idle,
    CarSelection,
    SplitScreenCarSelection,
    TrackSelection,
    Career,
    TimeShop,
    BlindBox,
    FirstBootBlindBox,
    PlayerProfile,
    LiveryEditor,
};

