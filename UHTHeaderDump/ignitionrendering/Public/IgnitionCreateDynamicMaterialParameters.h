#pragma once
#include "CoreMinimal.h"
#include "IgnitionMaterialFilter.h"
#include "IgnitionCreateDynamicMaterialParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCreateDynamicMaterialParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionMaterialFilter Filter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetParameters;
    
    FIgnitionCreateDynamicMaterialParameters();
};

