#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAudioFlexMacro.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories, DefaultToInstanced, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexMacro : public UObject {
    GENERATED_BODY()
public:
    UIgnitionAudioFlexMacro();

};

