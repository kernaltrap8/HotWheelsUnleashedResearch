#pragma once
#include "CoreMinimal.h"
#include "CachedComponentState.generated.h"

class UPrimitiveComponent;
class UTexture;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FCachedComponentState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* Component;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture* Texture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture* PreviousTexture;
    
    FCachedComponentState();
};

