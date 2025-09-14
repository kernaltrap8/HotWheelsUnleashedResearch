#pragma once
#include "CoreMinimal.h"
#include "EBPUserPrivileges.generated.h"

UENUM(BlueprintType)
namespace EBPUserPrivileges {
    enum Type {
        BPUserPrivilegesInit,
        CanPlay,
        CanPlayOnline,
        CanCommunicateOnline = 4,
        CanUseUserGeneratedContent = 8,
        CanUserCrossPlay = 16,
    };
}

