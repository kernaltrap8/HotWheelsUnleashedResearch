#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatformHardware -FallbackName=EIgnitionPlatformHardware
#include "IgnitionAudioFlexLodSetup.h"
#include "IgnitionAudioFlexPlatformSetup.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionAudioFlexPlatformSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatformHardware Platform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioFlexLodSetup> LodSetups;
    
    IGNITIONAUDIO_API FIgnitionAudioFlexPlatformSetup();
};

