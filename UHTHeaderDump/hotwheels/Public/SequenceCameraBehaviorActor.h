#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=LevelSequence -ObjectName=LevelSequenceActor -FallbackName=LevelSequenceActor
#include "SequenceCameraBehaviorActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ASequenceCameraBehaviorActor : public ALevelSequenceActor {
    GENERATED_BODY()
public:
    ASequenceCameraBehaviorActor(const FObjectInitializer& ObjectInitializer);

};

