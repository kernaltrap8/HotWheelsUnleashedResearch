#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatformHardware -FallbackName=EIgnitionPlatformHardware
#include "IgnitionPolyphonyAudioData.h"
#include "IgnitionPolyphonyPlatforms.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionPolyphonyPlatforms {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatformHardware Platform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionPolyphonyAudioData> PolyphonyAudioData;
    
    FIgnitionPolyphonyPlatforms();
};

