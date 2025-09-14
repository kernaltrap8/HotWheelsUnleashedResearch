#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "TrailReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UTrailReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    UTrailReplayTrack(const FObjectInitializer& ObjectInitializer);

};

