#pragma once
#include "CoreMinimal.h"
#include "IgnitionCompressedMip.h"
#include "IgnitionCompressedTexture.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionCompressedTexture {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCompressedMip> TextureMips;
    
    IGNITIONRENDERING_API FIgnitionCompressedTexture();
};

