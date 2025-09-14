#pragma once
#include "CoreMinimal.h"
#include "ELiveryFilterType.generated.h"

UENUM(BlueprintType)
enum class ELiveryFilterType : uint8 {
    NoFilter,
    SelectedVehicle,
    CollectionVehicle,
    FocusedVehicle,
    ProfileVehicle,
};

