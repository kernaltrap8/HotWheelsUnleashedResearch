#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ButtonConfiguration.h"
#include "SliderConfiguration.h"
#include "SwitchConfiguration.h"
#include "IgnitionConfigurableWidget.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONUMG_API UIgnitionConfigurableWidget : public UInterface {
    GENERATED_BODY()
};

class IGNITIONUMG_API IIgnitionConfigurableWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddSwitch(const FSwitchConfiguration SwitchConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddSlider(const FSliderConfiguration SliderConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddButton(const FButtonConfiguration ButtonConfiguration);
    
};

