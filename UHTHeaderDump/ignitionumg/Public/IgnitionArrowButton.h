#pragma once
#include "CoreMinimal.h"
#include "IgnitionButtonUserWidget.h"
#include "IgnitionArrowButton.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionArrowButton : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
    UIgnitionArrowButton();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AnimateBlink();
    
};

