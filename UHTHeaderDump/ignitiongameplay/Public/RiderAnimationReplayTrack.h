#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "RiderAnimationReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API URiderAnimationReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    URiderAnimationReplayTrack(const FObjectInitializer& ObjectInitializer);

};

