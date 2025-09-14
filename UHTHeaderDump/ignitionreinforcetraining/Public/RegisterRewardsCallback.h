#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=NeuralCallback -FallbackName=NeuralCallback
#include "RegisterRewardsCallback.generated.h"

class UReward;
class UTutor;

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API URegisterRewardsCallback : public UNeuralCallback {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRegisterRewardsValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRegisterRewardsStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UReward*> Rewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTutor* TargetTutor;
    
public:
    URegisterRewardsCallback();

};

