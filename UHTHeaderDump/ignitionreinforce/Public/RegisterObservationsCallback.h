#pragma once
#include "CoreMinimal.h"
#include "NeuralCallback.h"
#include "RegisterObservationsCallback.generated.h"

class UAgent;

UCLASS(Blueprintable)
class IGNITIONREINFORCE_API URegisterObservationsCallback : public UNeuralCallback {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAgent* TargetAgent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecordStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecordValues;
    
public:
    URegisterObservationsCallback();

};

