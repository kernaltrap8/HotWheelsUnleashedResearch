#pragma once
#include "CoreMinimal.h"
#include "TrackMeshes.h"
#include "SegmentOverrideMeshes.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FSegmentOverrideMeshes : public FTrackMeshes {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Override;
    
    FSegmentOverrideMeshes();
};

