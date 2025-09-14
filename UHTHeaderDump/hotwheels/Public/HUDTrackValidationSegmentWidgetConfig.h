#pragma once
#include "CoreMinimal.h"
#include "HUDTrackValidationSegmentWidgetBranchConfig.h"
#include "HUDTrackValidationSegmentWidgetConfig.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FHUDTrackValidationSegmentWidgetConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHUDTrackValidationSegmentWidgetBranchConfig LeftBranchOrEntireSegment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHUDTrackValidationSegmentWidgetBranchConfig RightBranch;
    
    FHUDTrackValidationSegmentWidgetConfig();
};

