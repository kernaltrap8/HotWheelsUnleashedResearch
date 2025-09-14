#pragma once
#include "CoreMinimal.h"
#include "RaceTrack.h"
#include "VotingTrackStruct.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVotingTrackStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceTrack TrackData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EnviromentKey;
    
    FVotingTrackStruct();
};

