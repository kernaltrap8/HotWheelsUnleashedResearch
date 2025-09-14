#pragma once
#include "CoreMinimal.h"
#include "IndexedLayerPass.generated.h"

class ULayerPass;

USTRUCT(BlueprintType)
struct FIndexedLayerPass {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Idx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULayerPass* Pass;
    
    IGNITIONRENDERING_API FIndexedLayerPass();
};

