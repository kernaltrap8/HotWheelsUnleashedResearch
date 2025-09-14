#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexCmd.h"
#include "IgnitionAudioFlexCmdCustomEvent.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexCmdCustomEvent : public UIgnitionAudioFlexCmd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Event;
    
    UIgnitionAudioFlexCmdCustomEvent();

};

