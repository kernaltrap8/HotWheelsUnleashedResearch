#pragma once
#include "CoreMinimal.h"
#include "TrivialReplayTrack.h"
#include "SerializablesReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API USerializablesReplayTrack : public UTrivialReplayTrack {
    GENERATED_BODY()
public:
    USerializablesReplayTrack(const FObjectInitializer& ObjectInitializer);

};

