#pragma once
#include "CoreMinimal.h"
#include "IgnitionStringArray.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionStringArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> Values;
    
    IGNITIONCORE_API FIgnitionStringArray();
};

