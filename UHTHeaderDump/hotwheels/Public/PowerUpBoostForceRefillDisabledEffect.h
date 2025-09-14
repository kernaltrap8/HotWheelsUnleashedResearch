#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpBoostForceRefillDisabledEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpBoostForceRefillDisabledEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
public:
    UPowerUpBoostForceRefillDisabledEffect();

};

