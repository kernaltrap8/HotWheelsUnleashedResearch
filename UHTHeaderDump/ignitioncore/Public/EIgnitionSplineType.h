#pragma once
#include "CoreMinimal.h"
#include "EIgnitionSplineType.generated.h"

UENUM(BlueprintType)
enum EIgnitionSplineType {
    SplineType_LeftBorder,
    SplineType_RightBorder,
    SplineType_LeftRespawn,
    SplineType_RightRespawn,
    SplineType_CameraSpline,
};

