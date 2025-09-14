#pragma once
#include "CoreMinimal.h"
#include "EUGCStatus.generated.h"

UENUM(BlueprintType)
enum class EUGCStatus : uint8 {
    Full,
    RemoveCrossContent,
    Hidden,
};

