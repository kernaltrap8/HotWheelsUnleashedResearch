#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpSimpleStopEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpSimpleStopEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VelocityThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlowdownFactor;
    
public:
    UPowerUpSimpleStopEffect();

};

