#pragma once
#include "CoreMinimal.h"
#include "ArrayFloatWrapper.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FArrayFloatWrapper {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> Values;
    
    FArrayFloatWrapper();
};

