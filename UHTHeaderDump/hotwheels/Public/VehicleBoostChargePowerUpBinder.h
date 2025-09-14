#pragma once
#include "CoreMinimal.h"
#include "VehicleAudioGenericPowerUpBinder.h"
#include "VehicleBoostChargePowerUpBinder.generated.h"

class UArcadeBoostVehicleElement;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UVehicleBoostChargePowerUpBinder : public UVehicleAudioGenericPowerUpBinder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoostChargeMacro;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
public:
    UVehicleBoostChargePowerUpBinder();

};

