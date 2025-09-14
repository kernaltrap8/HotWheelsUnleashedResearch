#pragma once
#include "CoreMinimal.h"
#include "IgnitionReflectionPath.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionReflectionPath {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Path;
    
public:
    FIgnitionReflectionPath();
};

