#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "TutorialOverlayWidget.generated.h"

class UGameNavigationButton;
class UIgnitionButtonUserWidget;
class UWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTutorialOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameNavigationButton* TutorialButtonContinue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetSwitcher* TutorialSwitcher;
    
    UTutorialOverlayWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnContinuePressed(UIgnitionButtonUserWidget* Button);
    
};

