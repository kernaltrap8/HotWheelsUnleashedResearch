#pragma once
#include "CoreMinimal.h"
#include "ESplineTrackRefPointMode.generated.h"

UENUM(BlueprintType)
enum class ESplineTrackRefPointMode : uint8 {
    BackCompatibility,
    PhysicsLocation,
    CenterOfMass,
    MeshFront,
};

