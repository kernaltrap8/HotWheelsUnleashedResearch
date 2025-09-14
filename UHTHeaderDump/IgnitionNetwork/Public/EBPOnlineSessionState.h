#pragma once
#include "CoreMinimal.h"
#include "EBPOnlineSessionState.generated.h"

UENUM(BlueprintType)
namespace EBPOnlineSessionState {
    enum Type {
        NoSession,
        Creating,
        Pending,
        Starting,
        InProgress,
        Ending,
        Ended,
        Destroying,
    };
}

