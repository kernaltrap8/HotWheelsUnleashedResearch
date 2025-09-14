#pragma once
#include "CoreMinimal.h"
#include "EGorillaGarageActorStatus.generated.h"

UENUM(BlueprintType)
enum class EGorillaGarageActorStatus : uint8 {
    Idle,
    RaiseFist,
    LowerFist,
    DoorBeforeClosing,
    DoorClosing,
    DoorIdle,
    DoorOpening,
};

