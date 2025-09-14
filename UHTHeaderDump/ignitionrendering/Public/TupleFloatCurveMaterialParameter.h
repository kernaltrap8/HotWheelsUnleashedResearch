#pragma once
#include "CoreMinimal.h"
#include "TupleFloatCurve.h"
#include "TupleFloatCurveMaterialParameter.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FTupleFloatCurveMaterialParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTupleFloatCurve TupleFloatCurve;
    
    FTupleFloatCurveMaterialParameter();
};

