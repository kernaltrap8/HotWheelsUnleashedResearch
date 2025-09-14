#pragma once
#include "CoreMinimal.h"
#include "IgnitionMaterialFilter.h"
#include "IgnitionCreateDrawItemParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCreateDrawItemParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionMaterialFilter MaterialFilter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LodIndex;
    
    FIgnitionCreateDrawItemParameters();
};

