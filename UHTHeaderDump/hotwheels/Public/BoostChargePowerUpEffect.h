#pragma once
#include "CoreMinimal.h"
#include "GenericPowerUpEffect.h"
#include "BoostChargePowerUpEffect.generated.h"

class AGameBaseVehicle;
class UArcadeBoostVehicleElement;

UCLASS(Blueprintable)
class UBoostChargePowerUpEffect : public UGenericPowerUpEffect {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
public:
    UBoostChargePowerUpEffect();

};

