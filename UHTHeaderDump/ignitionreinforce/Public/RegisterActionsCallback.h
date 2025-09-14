#pragma once
#include "CoreMinimal.h"
#include "NeuralCallback.h"
#include "RegisterActionsCallback.generated.h"

class UAgent;

UCLASS(Blueprintable)
class IGNITIONREINFORCE_API URegisterActionsCallback : public UNeuralCallback {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAgent* TargetAgent;
    
public:
    URegisterActionsCallback();

};

