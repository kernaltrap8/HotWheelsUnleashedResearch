#pragma once
#include "CoreMinimal.h"
#include "FloatCurveMaterialParameter.h"
#include "LinearColorCurveMaterialParameter.h"
#include "TupleFloatCurveMaterialParameter.h"
#include "TupleLinearColorCurveMaterialParameter.h"
#include "SkyMaterialParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FSkyMaterialParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTupleLinearColorCurveMaterialParameter> TupleLinearColorCurvesParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTupleFloatCurveMaterialParameter> TupleFloatCurvesParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLinearColorCurveMaterialParameter> LinearColorCurvesParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FFloatCurveMaterialParameter> FloatCurvesParameter;
    
    FSkyMaterialParameters();
};

