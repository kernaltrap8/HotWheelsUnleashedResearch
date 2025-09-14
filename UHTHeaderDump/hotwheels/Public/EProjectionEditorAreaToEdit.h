#pragma once
#include "CoreMinimal.h"
#include "EProjectionEditorAreaToEdit.generated.h"

UENUM(BlueprintType)
enum class EProjectionEditorAreaToEdit : uint8 {
    CHASSIS,
    LIVERY,
    INTERIOR,
    EXTERIOR,
    GLASS,
    WHEEL_RIM,
    WHEEL_TYR,
    WHEEL_ALL,
    EXTRA,
    STICKER,
    COUNT,
};

