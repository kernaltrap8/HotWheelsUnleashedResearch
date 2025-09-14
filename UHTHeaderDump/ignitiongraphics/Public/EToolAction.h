#pragma once
#include "CoreMinimal.h"
#include "EToolAction.generated.h"

UENUM(BlueprintType)
namespace EToolAction {
    enum Type {
        Screenshot,
        Sequence,
        DriveTest,
        ScreenshotActor,
    };
}

