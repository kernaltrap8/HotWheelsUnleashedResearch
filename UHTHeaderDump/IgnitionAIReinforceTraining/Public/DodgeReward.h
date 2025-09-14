#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=Reward -FallbackName=Reward
#include "DodgeReward.generated.h"

class UDodgeManager;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UDodgeReward : public UReward {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDodgeManager* DodgeManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RewardHeatValueMultiplier;
    
public:
    UDodgeReward();

};

