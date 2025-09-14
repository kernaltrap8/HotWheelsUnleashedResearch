#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=MovieSceneCapture -ObjectName=MovieSceneCapture -FallbackName=MovieSceneCapture
#include "ReplayCapture.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UReplayCapture : public UMovieSceneCapture {
    GENERATED_BODY()
public:
    UReplayCapture();

};

