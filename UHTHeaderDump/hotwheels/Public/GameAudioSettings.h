#pragma once
#include "CoreMinimal.h"
#include "GameAudioSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGameAudioSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float MasterVolume;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float MusicVolume;
    
    FGameAudioSettings();
};

