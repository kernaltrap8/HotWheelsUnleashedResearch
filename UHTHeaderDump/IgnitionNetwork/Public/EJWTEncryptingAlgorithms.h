#pragma once
#include "CoreMinimal.h"
#include "EJWTEncryptingAlgorithms.generated.h"

UENUM(BlueprintType)
enum class EJWTEncryptingAlgorithms : uint8 {
    A128GCM,
    A192GCM,
    A256GCM,
    A128CBC_HS256,
    A128CBC_PLUS_HS256,
    A192CBC_HS384,
    A256CBC_HS512,
};

