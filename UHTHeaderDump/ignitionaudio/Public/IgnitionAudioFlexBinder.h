#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAudioFlexBinder.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories, DefaultToInstanced, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexBinder : public UObject {
    GENERATED_BODY()
public:
    UIgnitionAudioFlexBinder();

};

