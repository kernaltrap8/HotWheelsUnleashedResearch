#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommandDebugParams.h"
#include "IgnitionCustomizationCommandOptimizationParams.h"
#include "IgnitionReflector.h"
#include "IgnitionCustomizationCommandParams.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionCustomizationCommandParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Tags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionReflector Reflector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizationCommandDebugParams Debug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCustomizationCommandOptimizationParams Optimization;
    
    FIgnitionCustomizationCommandParams();
};

