#pragma once
#include "CoreMinimal.h"
#include "IndexedConversionPass.generated.h"

class UConversionPass;

USTRUCT(BlueprintType)
struct FIndexedConversionPass {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Idx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UConversionPass* Pass;
    
    IGNITIONRENDERING_API FIndexedConversionPass();
};

