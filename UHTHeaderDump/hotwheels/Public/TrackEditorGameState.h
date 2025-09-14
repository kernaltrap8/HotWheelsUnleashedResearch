#pragma once
#include "CoreMinimal.h"
#include "GameSpecificGameState.h"
#include "TrackEditorGameState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ATrackEditorGameState : public AGameSpecificGameState {
    GENERATED_BODY()
public:
    ATrackEditorGameState(const FObjectInitializer& ObjectInitializer);

};

