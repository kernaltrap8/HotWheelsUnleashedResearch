#pragma once
#include "CoreMinimal.h"
#include "EBPConnectionStatus.generated.h"

UENUM(BlueprintType)
enum class EBPConnectionStatus : uint8 {
    Normal,
    NotConnected,
    Connected,
    ConnectionDropped,
    NoNetworkConnection,
    ServiceUnavailable,
    UpdateRequired,
    ServersTooBusy,
    DuplicateLoginDetected,
    InvalidUser,
    NotAuthorized,
    InvalidSession,
};

