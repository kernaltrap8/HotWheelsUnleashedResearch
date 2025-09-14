#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexMacro.h"
#include "IgnitionAudioFlexMacroSeq.generated.h"

class UIgnitionAudioFlexCmd;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexMacroSeq : public UIgnitionAudioFlexMacro {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAudioFlexCmd*> Cmds;
    
    UIgnitionAudioFlexMacroSeq();

};

