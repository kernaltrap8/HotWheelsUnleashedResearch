#pragma once
#include "CoreMinimal.h"
#include "GameSpecificTextEntryButton.h"
#include "OnEditableTextOptionWidgetDelegateDelegate.h"
#include "UIOptionConfiguration.h"
#include "EditableTextOptionWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEditableTextOptionWidget : public UGameSpecificTextEntryButton {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEditableTextOptionWidgetDelegate OnOptionWidgetTextChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUIOptionConfiguration UIConfiguration;
    
public:
    UEditableTextOptionWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FUIOptionConfiguration GetUIOptionConfiguration() const;
    
};

