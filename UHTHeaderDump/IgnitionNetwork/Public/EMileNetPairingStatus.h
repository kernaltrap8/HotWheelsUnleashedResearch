#pragma once
#include "CoreMinimal.h"
#include "EMileNetPairingStatus.generated.h"

UENUM(BlueprintType)
namespace EMileNetPairingStatus {
    enum Type {
        Unknown,
        NotConnected,
        Paired,
        Unpaired,
        NotAllowed,
    };
}

