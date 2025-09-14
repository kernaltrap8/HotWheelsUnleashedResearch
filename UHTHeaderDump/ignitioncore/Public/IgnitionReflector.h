#pragma once
#include "CoreMinimal.h"
#include "IgnitionPropertyAlias.h"
#include "IgnitionReflector.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionReflector {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionPropertyAlias> PropertyAliases;
    
    FIgnitionReflector();
};

