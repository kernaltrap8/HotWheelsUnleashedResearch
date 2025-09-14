#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerChangeGripEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerChangeGripEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalGripMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LateralGripMultiplier;
    
public:
    UPowerChangeGripEffect();

};

