#pragma once
#include "CoreMinimal.h"
#include "ECareerScenePadLookStatus.generated.h"

UENUM(BlueprintType)
enum class ECareerScenePadLookStatus : uint8 {
    Unknown,
    Unconnected,
    New,
    Connected,
    Semicompleted,
    Completed,
};

