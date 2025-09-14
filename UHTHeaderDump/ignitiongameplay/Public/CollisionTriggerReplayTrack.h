#pragma once
#include "CoreMinimal.h"
#include "DeltaTimeReplayTrack.h"
#include "CollisionTriggerReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UCollisionTriggerReplayTrack : public UDeltaTimeReplayTrack {
    GENERATED_BODY()
public:
    UCollisionTriggerReplayTrack(const FObjectInitializer& ObjectInitializer);

};

