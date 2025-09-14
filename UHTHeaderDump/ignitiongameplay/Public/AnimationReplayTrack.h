#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "AnimationReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UAnimationReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UAnimationReplayTrack(const FObjectInitializer& ObjectInitializer);

};

