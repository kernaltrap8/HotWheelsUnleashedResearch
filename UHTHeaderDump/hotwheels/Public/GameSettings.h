#pragma once
#include "CoreMinimal.h"
#include "GameAudioSettings.h"
#include "GeneralGameSettings.h"
#include "ImageSettings.h"
#include "LanguageSettings.h"
#include "VideoSettings.h"
#include "GameSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGameSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FLanguageSettings LanguageSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FGeneralGameSettings GeneralGameSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FGameAudioSettings AudioSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FImageSettings ImageSettings;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVideoSettings VideoSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVideoSettings WinGDKVideoSettings;
    
public:
    FGameSettings();
};

