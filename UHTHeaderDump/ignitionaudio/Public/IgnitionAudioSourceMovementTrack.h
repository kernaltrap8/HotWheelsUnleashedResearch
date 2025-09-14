#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAudioSourceMovementTrackInterface -FallbackName=IgnitionAudioSourceMovementTrackInterface
#include "IgnitionAudioSourceMovementTrack.generated.h"

class UIgnitionAudioPathComponent;

UCLASS(Blueprintable)
class IGNITIONAUDIO_API AIgnitionAudioSourceMovementTrack : public AIgnitionAudioSourceMovementTrackInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionAudioPathComponent* PathComponent;
    
public:
    AIgnitionAudioSourceMovementTrack(const FObjectInitializer& ObjectInitializer);

};

