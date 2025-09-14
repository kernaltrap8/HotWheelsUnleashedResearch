#pragma once
#include "CoreMinimal.h"
#include "PowerUpCurveActivatorSection.generated.h"

class UCurve;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPowerUpCurveActivatorSection {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    FPowerUpCurveActivatorSection();
};

