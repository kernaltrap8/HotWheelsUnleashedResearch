#pragma once
#include "CoreMinimal.h"
#include "EGasPipeActorStatus.generated.h"

UENUM(BlueprintType)
enum class EGasPipeActorStatus : uint8 {
    None,
    Idle,
    Active,
};

