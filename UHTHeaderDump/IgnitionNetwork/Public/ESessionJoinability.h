#pragma once
#include "CoreMinimal.h"
#include "ESessionJoinability.generated.h"

UENUM(BlueprintType)
enum class ESessionJoinability : uint8 {
    UnJoinable,
    Public,
    Private,
};

