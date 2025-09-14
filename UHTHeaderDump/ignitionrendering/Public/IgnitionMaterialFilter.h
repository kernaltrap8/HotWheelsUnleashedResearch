#pragma once
#include "CoreMinimal.h"
#include "IgnitionMaterialMatcher.h"
#include "IgnitionMaterialFilter.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionMaterialFilter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SlotNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionMaterialMatcher BaseMaterial;
    
    FIgnitionMaterialFilter();
};

