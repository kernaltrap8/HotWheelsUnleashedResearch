#pragma once
#include "CoreMinimal.h"
#include "IgnitionVoiceItemSlot.generated.h"

class UMpIgnitionVoiceItemLogic;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionVoiceItemSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpIgnitionVoiceItemLogic* VoiceItemWidget;
    
    FIgnitionVoiceItemSlot();
};

