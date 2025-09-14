#pragma once
#include "CoreMinimal.h"
#include "SessionPropertyKeyPair.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FSessionPropertyKeyPair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    FSessionPropertyKeyPair();
};

