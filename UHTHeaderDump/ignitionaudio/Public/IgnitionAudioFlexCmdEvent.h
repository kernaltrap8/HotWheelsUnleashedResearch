#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexCmd.h"
#include "IgnitionAudioFlexCmdEvent.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexCmdEvent : public UIgnitionAudioFlexCmd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Event;
    
    UIgnitionAudioFlexCmdEvent();

};

