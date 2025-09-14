#pragma once
#include "CoreMinimal.h"
#include "ENavBarBtnOperation.generated.h"

UENUM(BlueprintType)
enum class ENavBarBtnOperation : uint8 {
    None,
    ConfirmInputOnFocusedWidget,
    ClearNavigationHistory,
    DoNothing,
};

