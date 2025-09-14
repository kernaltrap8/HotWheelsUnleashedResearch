#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpBrakeEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpBrakeEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BrakeMultiplier;
    
public:
    UPowerUpBrakeEffect();

};

