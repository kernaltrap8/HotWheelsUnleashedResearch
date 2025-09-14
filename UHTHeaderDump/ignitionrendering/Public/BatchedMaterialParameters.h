#pragma once
#include "CoreMinimal.h"
#include "MaterialScalarParameter.h"
#include "MaterialTextureParameter.h"
#include "MaterialVectorParameter.h"
#include "BatchedMaterialParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FBatchedMaterialParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FMaterialVectorParameter> VectorParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FMaterialScalarParameter> ScalarParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FMaterialTextureParameter> TextureParameters;
    
    FBatchedMaterialParameters();
};

