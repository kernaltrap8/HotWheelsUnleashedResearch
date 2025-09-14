#pragma once
#include "CoreMinimal.h"
#include "EIgnitionRemoteFileHeaderAccessGroup.generated.h"

UENUM(BlueprintType)
enum class EIgnitionRemoteFileHeaderAccessGroup : uint8 {
    Invalid,
    All,
    Owner,
    Friends,
};

