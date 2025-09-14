#pragma once
#include "CoreMinimal.h"
#include "IgnitionProjectorLayerOverride.h"
#include "IgnitionProjectorOverride.h"
#include "IgnitionProjectorParameters.h"
#include "IgnitionProjectorSetParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionProjectorSetParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionProjectorParameters> Projectors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionProjectorLayerOverride> LayerOverrides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionProjectorOverride> ProjectorOverrides;
    
    FIgnitionProjectorSetParameters();
};

