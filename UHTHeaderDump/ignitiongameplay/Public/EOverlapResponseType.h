#pragma once
#include "CoreMinimal.h"
#include "EOverlapResponseType.generated.h"

UENUM(BlueprintType)
enum class EOverlapResponseType : uint8 {
    RT_None,
    RT_Respawn,
    RT_Invalidate,
};

