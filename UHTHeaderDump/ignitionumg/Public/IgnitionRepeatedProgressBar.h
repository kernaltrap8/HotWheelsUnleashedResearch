#pragma once
#include "CoreMinimal.h"
#include "IgnitionProgressBarWithIncrement.h"
#include "IgnitionRepeatedProgressBar.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionRepeatedProgressBar : public UIgnitionProgressBarWithIncrement {
    GENERATED_BODY()
public:
    UIgnitionRepeatedProgressBar();

    UFUNCTION(BlueprintCallable)
    void SetupRepeatedProgressBar(float InOldValue, float InNewValue, TArray<float> InValueLevels);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRepeatedAnimationFinished();
    
};

