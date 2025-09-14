#pragma once
#include "CoreMinimal.h"
#include "EReplayMode.generated.h"

UENUM(BlueprintType)
enum class EReplayMode : uint8 {
    Default,
    Save,
    Load,
    LoadAndRenderFrames,
    LoadAndCapture360,
    RenderFrames,
    Capture360,
};

