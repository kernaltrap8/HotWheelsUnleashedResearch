#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "BaseColorSelectionPage.h"
#include "SliderColorSelectionPage.generated.h"

class UColorSliderWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USliderColorSelectionPage : public UBaseColorSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UColorSliderWidget* ColorSliderWidget;
    
public:
    USliderColorSelectionPage();

protected:
    UFUNCTION(BlueprintCallable)
    void SliderFocusReceived();
    
    UFUNCTION(BlueprintCallable)
    void OnSlidersFocusLostBottom();
    
    UFUNCTION(BlueprintCallable)
    void OnPickerColorChanged(const FLinearColor& NewColor);
    
};

