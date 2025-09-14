#pragma once
#include "CoreMinimal.h"
#include "EBPOnlinePresenceState.generated.h"

UENUM(BlueprintType)
namespace EBPOnlinePresenceState {
    enum Type {
        Online,
        Offline,
        Away,
        ExtendedAway,
        DoNotDisturb,
        Chat,
    };
}

