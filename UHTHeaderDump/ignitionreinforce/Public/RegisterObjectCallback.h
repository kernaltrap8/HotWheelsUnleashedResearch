#pragma once
#include "CoreMinimal.h"
#include "NeuralCallback.h"
#include "PropertyItem.h"
#include "RegisterObjectCallback.generated.h"

class UObject;

UCLASS(Blueprintable)
class IGNITIONREINFORCE_API URegisterObjectCallback : public UNeuralCallback {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UpdateGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetObjectLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPropertyItem> PropertiesToBeMeasured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UObject* TargetObject;
    
public:
    URegisterObjectCallback();

};

