#pragma once
#include "CoreMinimal.h"
#include "GraphicsProjectionDescriptor.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FGraphicsProjectionDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DrawMappedMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInterface* EnlargeBorderMaterial;
    
    FGraphicsProjectionDescriptor();
};

