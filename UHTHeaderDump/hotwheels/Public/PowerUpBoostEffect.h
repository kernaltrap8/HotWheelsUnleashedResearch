#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpBoostEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpBoostEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
public:
    UPowerUpBoostEffect();

};

