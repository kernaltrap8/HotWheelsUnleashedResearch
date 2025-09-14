#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpAddFuelEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpAddFuelEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FuelAdded;
    
public:
    UPowerUpAddFuelEffect();

};

