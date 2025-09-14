#pragma once
#include "CoreMinimal.h"
#include "GenericPowerUpEffect.h"
#include "BoosterSlamPowerUpEffect.generated.h"

class UPowerUpActivator;

UCLASS(Blueprintable)
class UBoosterSlamPowerUpEffect : public UGenericPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlinkFreq;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPowerUpActivator* PowerUpActivator;
    
public:
    UBoosterSlamPowerUpEffect();

};

