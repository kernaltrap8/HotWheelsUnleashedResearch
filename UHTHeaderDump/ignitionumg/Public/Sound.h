#pragma once
#include "CoreMinimal.h"
#include "Sound.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FSound {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ContextSoundId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OnFocusReceivedSoundId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OnFocusLostSoundId;
    
    FSound();
};

