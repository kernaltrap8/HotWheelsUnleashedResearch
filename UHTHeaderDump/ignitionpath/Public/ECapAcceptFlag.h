#pragma once
#include "CoreMinimal.h"
#include "ECapAcceptFlag.generated.h"

UENUM(BlueprintType)
enum class ECapAcceptFlag : uint8 {
    ESameAsFront,
    EAccept,
    ERefuse,
};

