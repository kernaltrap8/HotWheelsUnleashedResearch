#pragma once
#include "CoreMinimal.h"
#include "IgnitionGhostTrack.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionGhostTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float LapTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<float> SplitTimes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<uint8> CompressedReplayTrack;
    
    IGNITIONGAMEPLAY_API FIgnitionGhostTrack();
};

