#pragma once
#include "CoreMinimal.h"
#include "EProceduralPropSplineType.generated.h"

UENUM(BlueprintType)
enum class EProceduralPropSplineType : uint8 {
    E_Both,
    E_Left,
    E_Right,
    E_Either,
};

