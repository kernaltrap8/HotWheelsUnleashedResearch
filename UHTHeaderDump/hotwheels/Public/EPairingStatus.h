#pragma once
#include "CoreMinimal.h"
#include "EPairingStatus.generated.h"

UENUM(BlueprintType)
enum class EPairingStatus : uint8 {
    Unknown,
    NotConnected,
    Paired,
    Unpaired,
    NotAllowed,
};

