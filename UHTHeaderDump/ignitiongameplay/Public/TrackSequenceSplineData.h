#pragma once
#include "CoreMinimal.h"
#include "TrackSequenceSplineData.generated.h"

class ULevelSequence;
class ULevelSequencePlayer;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FTrackSequenceSplineData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequencePlayer* m_pSequencePlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequence* m_pLevelSequenceAsset;
    
    FTrackSequenceSplineData();
};

