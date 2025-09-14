#pragma once
#include "CoreMinimal.h"
#include "VoiceIgnitionItemShowStatusChangedDelegate.generated.h"

class UMpIgnitionVoiceItemLogic;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVoiceIgnitionItemShowStatusChanged, UMpIgnitionVoiceItemLogic*, VoiceItem);

