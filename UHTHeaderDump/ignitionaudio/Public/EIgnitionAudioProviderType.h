#pragma once
#include "CoreMinimal.h"
#include "EIgnitionAudioProviderType.generated.h"

UENUM(BlueprintType)
enum EIgnitionAudioProviderType {
    NoAudioProvider,
    FMODStudio,
    Wwise,
};

