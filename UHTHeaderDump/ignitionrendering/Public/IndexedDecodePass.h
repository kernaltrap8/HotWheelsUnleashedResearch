#pragma once
#include "CoreMinimal.h"
#include "IndexedDecodePass.generated.h"

class UDecodePass;

USTRUCT(BlueprintType)
struct FIndexedDecodePass {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Idx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDecodePass* Pass;
    
    IGNITIONRENDERING_API FIndexedDecodePass();
};

