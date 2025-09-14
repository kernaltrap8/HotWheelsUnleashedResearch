#pragma once
#include "CoreMinimal.h"
#include "USplitScreenManagePlayerCommandType.generated.h"

UENUM(BlueprintType)
enum class USplitScreenManagePlayerCommandType : uint8 {
    ECreatePlayers,
    ERemovePlayers,
};

