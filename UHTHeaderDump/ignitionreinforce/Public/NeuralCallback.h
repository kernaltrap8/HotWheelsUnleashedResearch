#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "NeuralCallback.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCE_API UNeuralCallback : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsThrowAway;
    
public:
    UNeuralCallback();

};

