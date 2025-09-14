#pragma once
#include "CoreMinimal.h"
#include "IgnitionNameArray.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionNameArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Values;
    
    IGNITIONCORE_API FIgnitionNameArray();
};

