#pragma once
#include "CoreMinimal.h"
#include "EIgnitionDialogResponse.generated.h"

UENUM(BlueprintType)
enum class EIgnitionDialogResponse : uint8 {
    Yes,
    No,
    Continue,
    Back,
    Retry,
    Abort,
    Enter,
    Exit,
    Cancel,
    Confirm,
    Delete,
    Accept,
    DontAccept,
    Ok,
    Custom1,
    Custom2,
    Custom3,
    Custom4,
    Custom5,
    Custom6,
    Custom7,
    Custom8,
};

