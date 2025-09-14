#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EOrientation -FallbackName=EOrientation
#include "GameSpecificFocusableWidget.h"
#include "NumericSliderWidget.generated.h"

class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UNumericSliderWidget : public UGameSpecificFocusableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* DecrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* IncrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EOrientation> NavigationOrientation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float IncrementValue;
    
public:
    UNumericSliderWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateUIText(const FText& Text);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateUIPercentage(float NewPercentage);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnIncrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDecrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable)
    void OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton);
    
};

