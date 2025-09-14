#pragma once
#include "CoreMinimal.h"
#include "CameraDependingVehicleQualitySlot.generated.h"

USTRUCT(BlueprintType)
struct FCameraDependingVehicleQualitySlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Animation_NumSkippedFrames;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Animation_SmoothFrameSkip;
    
    IGNITIONCORE_API FCameraDependingVehicleQualitySlot();
};

