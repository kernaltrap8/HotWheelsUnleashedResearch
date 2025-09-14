#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioUIEventHandle -FallbackName=IgnitionAudioUIEventHandle
#include "IgnitionUIAudioFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionUIAudioFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionUIAudioFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static FIgnitionAudioUIEventHandle PlayAudio(const FString& InSourceId, const FString& InEventId, const FString& InContext);
    
};

