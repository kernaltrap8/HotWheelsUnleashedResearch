#pragma once
#include "CoreMinimal.h"
#include "IgnitionCompressedMip.generated.h"

class UTexture2DDynamic;

USTRUCT(BlueprintType)
struct FIgnitionCompressedMip {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* Texture;
    
    IGNITIONRENDERING_API FIgnitionCompressedMip();
};

