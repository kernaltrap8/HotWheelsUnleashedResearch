#pragma once
#include "CoreMinimal.h"
#include "CompetitorInfo.h"
#include "IgnitionGhostTrack.h"
#include "IgnitionGhostData.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionGhostData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FIgnitionGhostTrack ReplayTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FCompetitorInfo CompetitorInfo;
    
    IGNITIONGAMEPLAY_API FIgnitionGhostData();
};

