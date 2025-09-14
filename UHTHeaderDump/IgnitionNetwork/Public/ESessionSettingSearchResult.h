#pragma once
#include "CoreMinimal.h"
#include "ESessionSettingSearchResult.generated.h"

UENUM(BlueprintType)
namespace ESessionSettingSearchResult {
    enum Type {
        Found,
        NotFound,
        WrongType,
    };
}

