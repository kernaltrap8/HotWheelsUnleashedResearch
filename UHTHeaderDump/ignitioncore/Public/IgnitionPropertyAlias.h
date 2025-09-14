#pragma once
#include "CoreMinimal.h"
#include "IgnitionReflectionPath.h"
#include "IgnitionPropertyAlias.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionPropertyAlias {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionReflectionPath TargetProperty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PropertyNameAlias;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Tags;
    
    FIgnitionPropertyAlias();
};

