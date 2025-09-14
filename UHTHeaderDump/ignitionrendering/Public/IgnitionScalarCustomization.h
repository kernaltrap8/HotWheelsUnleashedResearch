#pragma once
#include "CoreMinimal.h"
#include "IgnitionScalarCustomization.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionScalarCustomization {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScalarOverride;
    
    FIgnitionScalarCustomization();
};

