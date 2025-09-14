#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataTableRowHandle -FallbackName=DataTableRowHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ParticleEffect -FallbackName=ParticleEffect
#include "GenericPowerUpEffect.generated.h"

UCLASS(Blueprintable)
class UGenericPowerUpEffect : public UParticleEffect {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle PresetHandle;
    
    UGenericPowerUpEffect();

    UFUNCTION(BlueprintCallable)
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    
};

