#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "TazEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTazEffect : public UPowerUpEffect {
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
    UTazEffect();

};

