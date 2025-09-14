#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=NeuralCallback -FallbackName=NeuralCallback
#include "DecreasingLRCallback.generated.h"

class UExperimentStats;
class UOptimizer;

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UDecreasingLRCallback : public UNeuralCallback {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> PhysHoursChangePoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> LRValuesAtChangePoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bProgressiveChange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UOptimizer* Optimizer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UExperimentStats* ExperimentStats;
    
public:
    UDecreasingLRCallback();

};

