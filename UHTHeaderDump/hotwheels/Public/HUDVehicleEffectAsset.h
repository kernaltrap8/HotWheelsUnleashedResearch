#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "BoostHUDEffectEntry.h"
#include "HUDVehicleEffectAsset.generated.h"

class UHUDVehicleEffect;

UCLASS(Blueprintable)
class HOTWHEELS_API UHUDVehicleEffectAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UHUDVehicleEffect*> VehicleHUDEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBoostHUDEffectEntry> VehicleHUDComponentEffects;
    
    UHUDVehicleEffectAsset();

};

