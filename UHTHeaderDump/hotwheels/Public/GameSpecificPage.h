#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "GameSpecificPage.generated.h"

class UButtonsListWidget;
class UGameSpecificButtonUserWidget;
class UGameSpecificNavigationBar;
class UNavigationBarManager;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificPage : public UIgnitionPage {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButtonsListWidget* ButtonsListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificNavigationBar* NavigationBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNavigationBarManager* NavigationBarManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AutomaticEnterAnimation;
    
public:
    UGameSpecificPage();

protected:
    UFUNCTION(BlueprintCallable)
    void OnListButtonFocused(const UGameSpecificButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable)
    void OnListButtonClicked(const UGameSpecificButtonUserWidget* InButton);
    
};

