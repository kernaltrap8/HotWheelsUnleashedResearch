#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ParticleEffect -FallbackName=ParticleEffect
#include "EVehicleBoostState.h"
#include "BoostEffect.generated.h"

class UParticleSystem;

UCLASS(Blueprintable)
class UBoostEffect : public UParticleEffect {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UParticleSystem* ManualTemplate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UParticleSystem* ForcedTemplate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UParticleSystem* InfiniteTemplate;
    
public:
    UBoostEffect();

    UFUNCTION(BlueprintCallable)
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
    
};

