#pragma once
#include "CoreMinimal.h"
#include "EPropertyTypeCheck.generated.h"

UENUM(BlueprintType)
namespace EPropertyTypeCheck {
    enum Type {
        OK,
        WrongType,
    };
}

