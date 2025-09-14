#pragma once
#include "CoreMinimal.h"
#include "ECareerSceneAnimBarrier.generated.h"

UENUM(BlueprintType)
enum class ECareerSceneAnimBarrier : uint8 {
    Generic,
    Camera,
    Custom1,
    Custom2,
    Count_,
};

