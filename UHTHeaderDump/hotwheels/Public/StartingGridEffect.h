#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ParticleEffect -FallbackName=ParticleEffect
#include "StartingGridEffect.generated.h"

class AGameParticlesManager;
class UVehicleStartingGridComponent;

UCLASS(Blueprintable)
class UStartingGridEffect : public UParticleEffect {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UVehicleStartingGridComponent* StartingGridCompo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameParticlesManager* ParticlesManager;
    
public:
    UStartingGridEffect();

    UFUNCTION(BlueprintCallable)
    void OnEffectRequested(bool bActivate);
    
};

