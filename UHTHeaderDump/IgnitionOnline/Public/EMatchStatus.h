#pragma once
#include "CoreMinimal.h"
#include "EMatchStatus.generated.h"

UENUM()
enum class EMatchStatus : int32 {
    None,
    Created,
    Started,
    Completed,
    Abandoned,
};

