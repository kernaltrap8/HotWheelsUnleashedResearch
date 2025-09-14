#pragma once
#include "CoreMinimal.h"
#include "EVehicleBoostState.h"
#include "GenericPowerUpEffect.h"
#include "ScorpionAcidPowerUpEffect.generated.h"

UCLASS(Blueprintable)
class UScorpionAcidPowerUpEffect : public UGenericPowerUpEffect {
    GENERATED_BODY()
public:
    UScorpionAcidPowerUpEffect();

    UFUNCTION(BlueprintCallable)
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
    
};

