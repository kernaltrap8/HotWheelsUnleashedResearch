#pragma once
#include "CoreMinimal.h"
#include "EBPServerPresenceSearchType.generated.h"

UENUM(BlueprintType)
namespace EBPServerPresenceSearchType {
    enum Type {
        ClientServersOnly,
        DedicatedServersOnly,
    };
}

