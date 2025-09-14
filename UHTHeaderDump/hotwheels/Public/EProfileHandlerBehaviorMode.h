#pragma once
#include "CoreMinimal.h"
#include "EProfileHandlerBehaviorMode.generated.h"

UENUM(BlueprintType)
enum class EProfileHandlerBehaviorMode : uint8 {
    EShowSingleProfile,
    EGetSingleProfile,
    ECompareMultipleProfiles,
    ECompareProfileWithLocal,
};

