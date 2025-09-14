#pragma once
#include "CoreMinimal.h"
#include "MaterialTextureParameter.generated.h"

class UTexture;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FMaterialTextureParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture* Value;
    
    FMaterialTextureParameter();
};

