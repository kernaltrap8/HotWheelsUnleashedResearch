#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "RiderReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API URiderReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    URiderReplayTrack(const FObjectInitializer& ObjectInitializer);

};

