#pragma once
#include "CoreMinimal.h"
#include "GraphicsProjectionDescriptor.h"
#include "PerformanceProjectionDescriptor.h"
#include "ProjectionDescriptor.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FProjectionDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGraphicsProjectionDescriptor GraphicsDescriptor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPerformanceProjectionDescriptor PerformanceDescriptor;
    
    FProjectionDescriptor();
};

