#pragma once
#include "CoreMinimal.h"
#include "IgnitionStaticBoolMatcher.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionStaticBoolMatcher {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Value;
    
    FIgnitionStaticBoolMatcher();
};

