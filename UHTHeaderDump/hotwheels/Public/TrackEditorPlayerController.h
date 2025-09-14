#pragma once
#include "CoreMinimal.h"
#include "GamePlayerController.h"
#include "TrackEditorPlayerController.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API ATrackEditorPlayerController : public AGamePlayerController {
    GENERATED_BODY()
public:
    ATrackEditorPlayerController(const FObjectInitializer& ObjectInitializer);

};

