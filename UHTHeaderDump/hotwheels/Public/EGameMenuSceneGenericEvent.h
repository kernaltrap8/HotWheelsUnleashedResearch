#pragma once
#include "CoreMinimal.h"
#include "EGameMenuSceneGenericEvent.generated.h"

UENUM(BlueprintType)
enum class EGameMenuSceneGenericEvent : uint8 {
    StartLoading,
    EndLoading,
    StartCustomization,
    EndCustomization,
};

