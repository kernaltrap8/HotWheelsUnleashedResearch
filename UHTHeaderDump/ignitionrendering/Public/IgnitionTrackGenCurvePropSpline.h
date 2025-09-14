#pragma once
#include "CoreMinimal.h"
#include "IgnitionTrackGenProceduralProp.h"
#include "IgnitionTrackGenCurvePropSpline.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionTrackGenCurvePropSpline {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTrackGenProceduralProp InternalProceduralProp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTrackGenProceduralProp ExternalProceduralProp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinPropSpacing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SamplesCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurvatureMagnitudeThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurvatureEqualityThreshold;
    
    IGNITIONRENDERING_API FIgnitionTrackGenCurvePropSpline();
};

