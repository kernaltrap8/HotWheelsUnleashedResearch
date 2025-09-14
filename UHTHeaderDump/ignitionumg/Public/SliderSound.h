#pragma once
#include "CoreMinimal.h"
#include "Sound.h"
#include "SliderSound.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FSliderSound : public FSound {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SliderSoundEventId;
    
    FSliderSound();
};

