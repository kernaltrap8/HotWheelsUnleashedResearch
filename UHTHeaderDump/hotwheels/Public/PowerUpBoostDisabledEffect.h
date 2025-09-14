#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpBoostDisabledEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpBoostDisabledEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
public:
    UPowerUpBoostDisabledEffect();

};

