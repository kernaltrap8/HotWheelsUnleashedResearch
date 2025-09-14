#pragma once
#include "CoreMinimal.h"
#include "IgnitionDirtCurve.generated.h"

class UCurveLinearColor;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionDirtCurve {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveLinearColor* Curve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Multiplier;
    
    FIgnitionDirtCurve();
};

