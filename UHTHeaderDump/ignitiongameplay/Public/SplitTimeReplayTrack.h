#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "SplitTimeReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API USplitTimeReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    USplitTimeReplayTrack(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SaveSplitTime(FName CompetitorId, int32 Lap, int32 Index, float Time);
    
};

