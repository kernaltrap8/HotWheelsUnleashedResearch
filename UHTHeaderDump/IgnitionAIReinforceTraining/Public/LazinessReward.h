#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=Reward -FallbackName=Reward
#include "LazinessReward.generated.h"

class UAction;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API ULazinessReward : public UReward {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UAction*> Actions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LazyActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VariationPunishment;
    
public:
    ULazinessReward();

};

