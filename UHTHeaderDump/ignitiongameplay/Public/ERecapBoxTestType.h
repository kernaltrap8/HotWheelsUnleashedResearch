#pragma once
#include "CoreMinimal.h"
#include "ERecapBoxTestType.generated.h"

UENUM(BlueprintType)
enum class ERecapBoxTestType : uint8 {
    BoxEmpty,
    BoxSuccess,
    BoxFail,
};

