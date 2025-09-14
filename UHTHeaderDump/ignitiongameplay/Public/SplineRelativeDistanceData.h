#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplineFloatArray -FallbackName=SplineFloatArray
#include "SplineRelativeDistanceData.generated.h"

class AIgnitionTrackSpline;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSplineRelativeDistanceData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* TrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray Distances;
    
    FSplineRelativeDistanceData();
};

