#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=OnInputAction__DelegateSignature -FallbackName=OnInputActionDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ButtonConfiguration -FallbackName=ButtonConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "NavigationButtonConfiguration.h"
#include "IgnitionNavigationButton.generated.h"

class UIgnitionButton;
class UIgnitionTextBlock;
class UNavigationDynamicIcon;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionNavigationButton : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNavigationButtonConfiguration NavigationButtonConfiguration;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnNavBarInputPressedAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnNavBarInputReleasedAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* NavigationIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* NavigationIcon2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* NavigationIcon3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* NavigationIcon4;
    
public:
    UIgnitionNavigationButton();

    UFUNCTION(BlueprintCallable)
    void SetNavigationButtonConfiguration(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationBarButtonConfiguration);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnNavBarInputReleased();
    
    UFUNCTION(BlueprintCallable)
    void OnNavBarInputPressed();
    
    UFUNCTION(BlueprintCallable)
    void InitializeNavigationBarButton(UIgnitionButton* InButton, UIgnitionTextBlock* InText, UNavigationDynamicIcon* InNavigationIcon, UNavigationDynamicIcon* InNavigationIcon2, UNavigationDynamicIcon* InNavigationIcon3, UNavigationDynamicIcon* InNavigationIcon4);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UNavigationDynamicIcon* GetNavigationIcon4();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UNavigationDynamicIcon* GetNavigationIcon3();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UNavigationDynamicIcon* GetNavigationIcon2();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UNavigationDynamicIcon* GetNavigationIcon();
    
};

