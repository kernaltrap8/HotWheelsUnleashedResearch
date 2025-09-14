#pragma once
#include "CoreMinimal.h"
#include "SplineFloatArray.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FSplineFloatArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Step;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> Values;
    
    FSplineFloatArray();
};

