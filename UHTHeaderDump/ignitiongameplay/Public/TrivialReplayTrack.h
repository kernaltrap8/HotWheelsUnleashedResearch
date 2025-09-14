#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "TrivialReplayTrack.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UTrivialReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UTrivialReplayTrack(const FObjectInitializer& ObjectInitializer);

};

