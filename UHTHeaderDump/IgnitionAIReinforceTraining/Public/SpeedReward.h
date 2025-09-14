#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=Reward -FallbackName=Reward
#include "SpeedReward.generated.h"

class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API USpeedReward : public UReward {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* TargetVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RewardPerExtraKMH;
    
public:
    USpeedReward();

};

