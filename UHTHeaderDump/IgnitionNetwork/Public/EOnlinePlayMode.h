#pragma once
#include "CoreMinimal.h"
#include "EOnlinePlayMode.generated.h"

UENUM(BlueprintType)
enum class EOnlinePlayMode : uint8 {
    Offline,
    Local,
    Online,
};

