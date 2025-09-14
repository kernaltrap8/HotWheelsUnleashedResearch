#pragma once
#include "CoreMinimal.h"
#include "IgnitionControllerOptionsButton.h"
#include "IgnitionButtonControllerLogic.generated.h"

class UIgnitionTextBlock;
class UImage;
class UPlatformSpecificNavigationIcons;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionButtonControllerLogic : public UIgnitionControllerOptionsButton {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseLongDisplayNameForKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName IgntionActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlatformSpecificNavigationIcons* PlatformIcon;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TextValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* NavIcon;
    
public:
    UIgnitionButtonControllerLogic();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateText();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateIcon();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetValue(const FText& InText);
    
    UFUNCTION(BlueprintCallable)
    void SetIgnitionActionName(const FName& InActionName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEndAssignKey();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeginAssignKey();
    
protected:
    UFUNCTION(BlueprintCallable)
    void InitializeButtonControllerLogic(UIgnitionTextBlock* InTextValue, UImage* InNavIcon);
    
public:
    UFUNCTION(BlueprintCallable)
    FName GetIgnitionActionName();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UImage* GetIcon();
    
};

