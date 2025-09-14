#pragma once
#include "CoreMinimal.h"
#include "ELiveryItemType.generated.h"

UENUM(BlueprintType)
enum class ELiveryItemType : uint8 {
    CreateNewLivery,
    SelectDefaultLivery,
    SelectCustomLivery,
};

