#pragma once
#include "CoreMinimal.h"
#include "EFreeCameraTargetType.generated.h"

UENUM(BlueprintType)
enum class EFreeCameraTargetType : uint8 {
    ENone,
    EVehicle,
    ERider,
    ETaggedActor,
};

