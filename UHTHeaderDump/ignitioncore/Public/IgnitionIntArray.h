#pragma once
#include "CoreMinimal.h"
#include "IgnitionIntArray.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionIntArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> Values;
    
    IGNITIONCORE_API FIgnitionIntArray();
};

