#pragma once
#include "CoreMinimal.h"
#include "SourceEffectChainEntry.generated.h"

class USoundEffectSourcePreset;

USTRUCT(BlueprintType)
struct ENGINE_API FSourceEffectChainEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundEffectSourcePreset* PRESET;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bBypass: 1;
    
    FSourceEffectChainEntry();
};

