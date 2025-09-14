#pragma once
#include "CoreMinimal.h"
#include "TrackEditorCost.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FTrackEditorCost {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Cost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRelative;
    
    FTrackEditorCost();
};

