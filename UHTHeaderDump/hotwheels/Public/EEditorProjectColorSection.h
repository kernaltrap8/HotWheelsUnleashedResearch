#pragma once
#include "CoreMinimal.h"
#include "EEditorProjectColorSection.generated.h"

UENUM(BlueprintType)
enum class EEditorProjectColorSection : uint8 {
    NoColorSection,
    LayersMaterial,
    Chassis,
    COUNT,
};

