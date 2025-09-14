#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "SmashRockEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USmashRockEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ImpulseIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AngularRotationDegree;
    
public:
    USmashRockEffect();

};

