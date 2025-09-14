#pragma once
#include "CoreMinimal.h"
#include "IgnitionProjectParameters.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionProjectParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 UVChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* MeshUnwrapMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DrawMappedAreaMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* EnlargeBordersMaterial;
    
    FIgnitionProjectParameters();
};

