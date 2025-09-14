#pragma once
#include "CoreMinimal.h"
#include "IgnitionPainterSettings.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionPainterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TrackDataSamplingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TrackInfoCurvatureStepProj;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TrackInfoSmoothRadius;
    
    IGNITIONRENDERING_API FIgnitionPainterSettings();
};

