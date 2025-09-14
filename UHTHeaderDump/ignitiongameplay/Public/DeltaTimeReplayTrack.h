#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "DeltaTimeReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UDeltaTimeReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UDeltaTimeReplayTrack(const FObjectInitializer& ObjectInitializer);

};

