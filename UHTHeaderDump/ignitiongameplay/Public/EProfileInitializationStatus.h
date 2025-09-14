#pragma once
#include "CoreMinimal.h"
#include "EProfileInitializationStatus.generated.h"

UENUM(BlueprintType)
enum class EProfileInitializationStatus : uint8 {
    None,
    Login,
    CheckOnlinePrivilege,
    LoginToMilestoneServices,
    CheckChatPrivilege,
    DownloadingTUS,
    ShowPolicyDialog,
    PolicyRefusedGuard,
    Unpair,
    Complete,
    Transitioning,
    CheckEOSPairing,
};

