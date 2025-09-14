#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexCmd.h"
#include "IgnitionAudioFlexCmdMacro.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexCmdMacro : public UIgnitionAudioFlexCmd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Macro;
    
    UIgnitionAudioFlexCmdMacro();

};

