#pragma once
#include "CoreMinimal.h"
#include "DynamicMaterialCache.generated.h"

class UMaterialInstanceDynamic;

USTRUCT(BlueprintType)
struct FDynamicMaterialCache {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* DynamicMaterial;
    
    IGNITIONRENDERING_API FDynamicMaterialCache();
};

