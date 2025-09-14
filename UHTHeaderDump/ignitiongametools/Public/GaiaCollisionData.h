#pragma once
#include "CoreMinimal.h"
#include "GaiaRaceData.h"
#include "GaiaCollisionData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMETOOLS_API FGaiaCollisionData : public FGaiaRaceData {
    GENERATED_BODY()
public:
    FGaiaCollisionData();
};

