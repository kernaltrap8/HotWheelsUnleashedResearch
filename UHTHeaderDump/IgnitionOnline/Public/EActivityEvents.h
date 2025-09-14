#pragma once
#include "CoreMinimal.h"
#include "EActivityEvents.generated.h"

UENUM()
enum class EActivityEvents : int32 {
    StartActivity,
    EndActivity,
    ChangeAvailability,
};

