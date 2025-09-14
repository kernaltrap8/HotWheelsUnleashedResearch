#pragma once
#include "CoreMinimal.h"
#include "CallbacksPot.generated.h"

class UNeuralCallback;

USTRUCT(BlueprintType)
struct FCallbacksPot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UNeuralCallback*> Callbacks;
    
    IGNITIONREINFORCE_API FCallbacksPot();
};

