#pragma once
#include "CoreMinimal.h"
#include "PerformanceProjectionDescriptor.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPerformanceProjectionDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInterface* ChunkCompositingMaterial;
    
    FPerformanceProjectionDescriptor();
};

