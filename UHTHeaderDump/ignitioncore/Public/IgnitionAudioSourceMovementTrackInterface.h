#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionAudioSourceMovementTrackInterface.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API AIgnitionAudioSourceMovementTrackInterface : public AActor {
    GENERATED_BODY()
public:
    AIgnitionAudioSourceMovementTrackInterface(const FObjectInitializer& ObjectInitializer);

};

