#pragma once
#include "CoreMinimal.h"
#include "EJWTAlgorithms.generated.h"

UENUM(BlueprintType)
enum class EJWTAlgorithms : uint8 {
    ALG_NONE,
    ALG_ECDH_ES,
    ALG_RSA_OAEP,
    ALG_RSA1_5,
    ALG_A128KW,
    ALG_A192KW,
    ALG_A256KW,
    ALG_PS256,
    ALG_PS384,
    ALG_PS512,
    ALG_RS256,
    ALG_RS384,
    ALG_RS512,
    ALG_HS256,
    ALG_HS384,
    ALG_HS512,
    ALG_ES256,
    ALG_ES384,
    ALG_ES512,
    ALG_DIR,
};

