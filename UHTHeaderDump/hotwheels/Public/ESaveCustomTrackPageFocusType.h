#pragma once
#include "CoreMinimal.h"
#include "ESaveCustomTrackPageFocusType.generated.h"

UENUM(BlueprintType)
enum class ESaveCustomTrackPageFocusType : uint8 {
    TextEntryNoEdit,
    TextEntryEdit,
    OptionSwitch,
    Button,
};

