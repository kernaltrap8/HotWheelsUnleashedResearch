#pragma once
#include "CoreMinimal.h"
#include "EEOSNetworkingStack.generated.h"

UENUM(BlueprintType)
enum class EEOSNetworkingStack : uint8 {
    Default,
    Legacy,
    Full,
};

