#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "ExplosionEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UExplosionEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ImpulseIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AngleDegree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AngularRotationDegree;
    
public:
    UExplosionEffect();

};

