#pragma once
#include "CoreMinimal.h"
#include "TupleLinearColorCurve.h"
#include "TupleLinearColorCurveMaterialParameter.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FTupleLinearColorCurveMaterialParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTupleLinearColorCurve TupleLinearColorCurve;
    
    FTupleLinearColorCurveMaterialParameter();
};

