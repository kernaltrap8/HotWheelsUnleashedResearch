#pragma once
#include "CoreMinimal.h"
#include "IgnitionSampledSplineBuildSettings.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionSampledSplineBuildSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineBuildMinStep;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineBuildMaxStep;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineBuildMaxDistanceError;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineBuildIndexDistance;
    
    FIgnitionSampledSplineBuildSettings();
};

