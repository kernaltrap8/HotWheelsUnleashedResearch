#pragma once
#include "CoreMinimal.h"
#include "EDLCState.generated.h"

UENUM(BlueprintType)
namespace EDLCState {
    enum Type {
        NotOwned,
        Owned,
        Downloaded,
        Installed,
        Corrupted,
    };
}

