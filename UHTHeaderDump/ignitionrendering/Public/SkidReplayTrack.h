#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplayTrack -FallbackName=ReplayTrack
#include "SkidReplayTrack.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API USkidReplayTrack : public UReplayTrack {
    GENERATED_BODY()
public:
    USkidReplayTrack(const FObjectInitializer& ObjectInitializer);

};

