#pragma once
#include "CoreMinimal.h"
#include "GenericSelectionWidget.h"
#include "PlayEnterAnimationInterface.h"
#include "Templates/SubclassOf.h"
#include "GridSelectionWidget.generated.h"

class UDelayedEnterAnimationManager;
class UGenericWidgetFiller;
class UIgnitionButtonUserWidget;
class UIgnitionFocusableWidget;
class UUniformGridPanel;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGridSelectionWidget : public UGenericSelectionWidget, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFocusableWidget> ElementsClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGenericWidgetFiller> ElementsFillerClass;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 RowNumber;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 ColumnNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElementsEnterAnimationDelay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDelayedEnterAnimationManager* EnterAnimationManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUniformGridPanel* Container;
    
public:
    UGridSelectionWidget();

private:
    UFUNCTION(BlueprintCallable)
    void OnElementFocused(const UIgnitionFocusableWidget* InElement);
    
    UFUNCTION(BlueprintCallable)
    void OnElementClicked(UIgnitionButtonUserWidget* InElement);
    

    // Fix for true pure virtual functions not being implemented
};

