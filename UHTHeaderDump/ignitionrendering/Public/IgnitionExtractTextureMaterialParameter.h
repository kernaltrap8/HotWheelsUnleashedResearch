#pragma once
#include "CoreMinimal.h"
#include "IgnitionExtractTextureMaterialParameter.generated.h"

class UMaterialInstance;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionExtractTextureMaterialParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* Material;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TextureParameterName;
    
    FIgnitionExtractTextureMaterialParameter();
};

