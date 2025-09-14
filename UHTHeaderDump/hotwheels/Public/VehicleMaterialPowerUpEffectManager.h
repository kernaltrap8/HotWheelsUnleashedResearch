#pragma once
#include "CoreMinimal.h"
#include "VehicleMaterialPowerUpEffect.h"
#include "VehicleMaterialPowerUpEffectManager.generated.h"

USTRUCT(BlueprintType)
struct FVehicleMaterialPowerUpEffectManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVehicleMaterialPowerUpEffect> MatPowerUpEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EffectValueParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BaseColorParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NormalParameterName;
    
    HOTWHEELS_API FVehicleMaterialPowerUpEffectManager();
};

