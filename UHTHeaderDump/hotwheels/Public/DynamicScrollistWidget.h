#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EUINavigation -FallbackName=EUINavigation
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=CustomWidgetNavigationDelegate__DelegateSignature -FallbackName=CustomWidgetNavigationDelegateDelegate
#include "GenericSelectionWidget.h"
#include "PlayEnterAnimationInterface.h"
#include "Templates/SubclassOf.h"
#include "DynamicScrollistWidget.generated.h"

class UDelayedEnterAnimationManager;
class UGenericWidgetFiller;
class UIgnitionButtonUserWidget;
class UIgnitionFocusableWidget;
class UIgnitionWidget;
class UScrollBox;
class UUserWidget;
class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDynamicScrollistWidget : public UGenericSelectionWidget, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> ElementsClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGenericWidgetFiller> ElementsFillerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCircularScrollList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VisibleElementsCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NotInteractingBufferElementsCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ContainerScrollLogicMargin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElementsEnterAnimationDelay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* CachedFirstVisibleElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* CachedLastVisibleElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* TempWidgetToFocus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDelayedEnterAnimationManager* EnterAnimationManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCustomWidgetNavigationDelegate ContainerBoundaryNavigationDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDelayScrollCompletion;
    
public:
    UDynamicScrollistWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnElementFocused(const UIgnitionFocusableWidget* InElement);
    
    UFUNCTION(BlueprintCallable)
    void OnElementClicked(UIgnitionButtonUserWidget* InElement);
    
    UFUNCTION(BlueprintCallable)
    UWidget* OnContainerBoundaryNavigationCallback(EUINavigation InNavigation);
    

    // Fix for true pure virtual functions not being implemented
};

