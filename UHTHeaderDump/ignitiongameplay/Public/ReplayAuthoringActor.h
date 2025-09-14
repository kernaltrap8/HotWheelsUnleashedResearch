#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ReplayAuthoringActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AReplayAuthoringActor : public AActor {
    GENERATED_BODY()
public:
    AReplayAuthoringActor(const FObjectInitializer& ObjectInitializer);

};

