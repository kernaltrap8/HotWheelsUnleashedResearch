#pragma once
#include "CoreMinimal.h"
#include "EEOSUserInterface_SwitchToEASAccount_Choice.generated.h"

UENUM(BlueprintType)
enum class EEOSUserInterface_SwitchToEASAccount_Choice : uint8 {
    SwitchToThisAccount,
    LinkADifferentAccount,
    CancelLinking,
};

