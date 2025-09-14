#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionCutsceneSequenceBehavior.generated.h"

class UIgnitionCutsceneSequence;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONRENDERING_API UIgnitionCutsceneSequenceBehavior : public UObject {
    GENERATED_BODY()
public:
    UIgnitionCutsceneSequenceBehavior();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnStarted(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnSelected(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnLoaded(UIgnitionCutsceneSequence* InCutsceneSequence);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BlueprintOnFinished(UIgnitionCutsceneSequence* InCutsceneSequence);
    
};

