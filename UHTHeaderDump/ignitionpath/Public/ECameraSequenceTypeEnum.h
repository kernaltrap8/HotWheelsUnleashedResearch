#pragma once
#include "CoreMinimal.h"
#include "ECameraSequenceTypeEnum.generated.h"

UENUM(BlueprintType)
enum class ECameraSequenceTypeEnum : uint8 {
    CameraSequenceType_Default,
    CameraSequenceType_TrackPreview,
    CameraSequenceType_Finishing,
};

