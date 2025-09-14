#pragma once
#include "CoreMinimal.h"
#include "EAuthenticationBehaviour.generated.h"

UENUM(BlueprintType)
enum class EAuthenticationBehaviour : uint8 {
    NoEAS,
    EASOptional,
    EASRequired,
};

