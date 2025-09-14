#pragma once
#include "CoreMinimal.h"
#include "IgnitionStaticBoolMatcher.h"
#include "IgnitionMaterialMatcher.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionMaterialMatcher {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* MaterialToMatch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionStaticBoolMatcher> BoolToMatch;
    
    FIgnitionMaterialMatcher();
};

