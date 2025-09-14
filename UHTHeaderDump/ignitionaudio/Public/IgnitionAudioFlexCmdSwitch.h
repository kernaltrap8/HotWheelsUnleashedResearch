#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexCmd.h"
#include "IgnitionAudioFlexCmdSwitch.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexCmdSwitch : public UIgnitionAudioFlexCmd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Group;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString State;
    
    UIgnitionAudioFlexCmdSwitch();

};

