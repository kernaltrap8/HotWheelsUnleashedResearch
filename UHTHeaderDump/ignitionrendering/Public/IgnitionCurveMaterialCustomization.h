#pragma once
#include "CoreMinimal.h"
#include "IgnitionCurveColorCustomization.h"
#include "IgnitionCurveScalarCustomization.h"
#include "IgnitionMaterialMatcher.h"
#include "IgnitionCurveMaterialCustomization.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCurveMaterialCustomization {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionMaterialMatcher> BaseMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCurveScalarCustomization> ScalarCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCurveColorCustomization> ColorCustomizations;
    
    FIgnitionCurveMaterialCustomization();
};

