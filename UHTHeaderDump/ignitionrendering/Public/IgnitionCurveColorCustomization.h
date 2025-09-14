#pragma once
#include "CoreMinimal.h"
#include "IgnitionColorRange.h"
#include "IgnitionCurveColorCustomization.generated.h"

class UCurveLinearColor;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCurveColorCustomization {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveLinearColor* ValuesCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRemapOutput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionColorRange RemapOutputRange;
    
    FIgnitionCurveColorCustomization();
};

