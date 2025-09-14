#pragma once
#include "CoreMinimal.h"
#include "ETrackType.h"
#include "RaceTrack.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRaceTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName TrackKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ETrackType TrackType;
    
    FRaceTrack();
};

