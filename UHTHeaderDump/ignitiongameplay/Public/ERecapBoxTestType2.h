#pragma once
#include "CoreMinimal.h"
#include "ERecapBoxTestType2.generated.h"

UENUM(BlueprintType)
enum class ERecapBoxTestType2 : uint8 {
    BoxEmpty,
    BoxSuccess,
    BoxFail,
};

