#pragma once
#include "CoreMinimal.h"
#include "IgnitionFloatArray.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionFloatArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> Values;
    
    IGNITIONCORE_API FIgnitionFloatArray();
};

