#pragma once
#include "CoreMinimal.h"
#include "USplitScreenManagePlayersFsmStateBehaviourCommandType.generated.h"

UENUM(BlueprintType)
enum class USplitScreenManagePlayersFsmStateBehaviourCommandType : uint8 {
    EOnEnter,
    EOnExit,
};

