#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "AudioPreset.generated.h"

class AActor;
class AIgnitionAudioSourceMovementTrackInterface;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FAudioPreset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionAudioSourceMovementTrackInterface> SourceMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> Sound;
    
    FAudioPreset();
};

