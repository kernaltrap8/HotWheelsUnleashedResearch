#pragma once
#include "CoreMinimal.h"
#include "IndexedSubmitPass.generated.h"

class USubmitPass;

USTRUCT(BlueprintType)
struct FIndexedSubmitPass {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Idx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USubmitPass* Pass;
    
    IGNITIONRENDERING_API FIndexedSubmitPass();
};

