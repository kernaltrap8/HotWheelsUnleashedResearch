#pragma once
#include "CoreMinimal.h"
#include "MarkerDistancePair.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FMarkerDistancePair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Marker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceAlongSpline;
    
    FMarkerDistancePair();
};

