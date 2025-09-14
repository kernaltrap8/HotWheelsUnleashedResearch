#pragma once
#include "CoreMinimal.h"
#include "GamePlayerState.h"
#include "TrackEditorPlayerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ATrackEditorPlayerState : public AGamePlayerState {
    GENERATED_BODY()
public:
    ATrackEditorPlayerState(const FObjectInitializer& ObjectInitializer);

};

