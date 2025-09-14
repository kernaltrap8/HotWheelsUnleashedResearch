#pragma once
#include "CoreMinimal.h"
#include "ActionTransitionsPairing.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FActionTransitionsPairing {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> ParameterToTransitionMap;
    
    FActionTransitionsPairing();
};

