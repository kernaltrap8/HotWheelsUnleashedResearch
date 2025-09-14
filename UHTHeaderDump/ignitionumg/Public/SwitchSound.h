#pragma once
#include "CoreMinimal.h"
#include "Sound.h"
#include "SwitchSound.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FSwitchSound : public FSound {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SwitchSoundEventId;
    
    FSwitchSound();
};

