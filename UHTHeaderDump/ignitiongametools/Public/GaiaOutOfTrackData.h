#pragma once
#include "CoreMinimal.h"
#include "GaiaRaceData.h"
#include "GaiaOutOfTrackData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMETOOLS_API FGaiaOutOfTrackData : public FGaiaRaceData {
    GENERATED_BODY()
public:
    FGaiaOutOfTrackData();
};

