#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "SuspendVoiceInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API USuspendVoiceInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    USuspendVoiceInitCondition();

private:
    UFUNCTION(BlueprintCallable)
    void ResetVoice();
    
};

