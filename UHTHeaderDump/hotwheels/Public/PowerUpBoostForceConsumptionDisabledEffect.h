#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpBoostForceConsumptionDisabledEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpBoostForceConsumptionDisabledEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
public:
    UPowerUpBoostForceConsumptionDisabledEffect();

};

