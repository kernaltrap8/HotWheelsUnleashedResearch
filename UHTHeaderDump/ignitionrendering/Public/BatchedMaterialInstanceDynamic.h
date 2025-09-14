#pragma once
#include "CoreMinimal.h"
#include "BatchedMaterialParameters.h"
#include "BatchedMaterialInstanceDynamic.generated.h"

class UMaterialInstanceDynamic;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FBatchedMaterialInstanceDynamic {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FBatchedMaterialParameters Parameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* Material;
    
    FBatchedMaterialInstanceDynamic();
};

