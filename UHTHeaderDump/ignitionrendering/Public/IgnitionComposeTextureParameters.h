#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizeMaterialParameters.h"
#include "IgnitionComposeTextureParameters.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionComposeTextureParameters : public FIgnitionCustomizeMaterialParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* Material;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<bool> EnableMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TextureResidentTime;
    
    FIgnitionComposeTextureParameters();
};

