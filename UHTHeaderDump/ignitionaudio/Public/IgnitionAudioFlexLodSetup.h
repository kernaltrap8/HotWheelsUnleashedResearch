#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexLodSetup.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionAudioFlexLodSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, bool> ItemSetup;
    
    IGNITIONAUDIO_API FIgnitionAudioFlexLodSetup();
};

