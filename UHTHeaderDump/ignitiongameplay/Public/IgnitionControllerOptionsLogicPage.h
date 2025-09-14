#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "IgnitionSettingsController.h"
#include "Templates/SubclassOf.h"
#include "IgnitionControllerOptionsLogicPage.generated.h"

class UCanvasPanel;
class UDataTable;
class UIgnitionButtonControllerLogic;
class UIgnitionButtonUserWidget;
class UIgnitionFiller;
class UIgnitionFocusableWidget;
class UIgnitionInputKeyBinder;
class UIgnitionSwitchControllerLogic;
class UIgnitionSwitchView;
class UIgnitionToggleSwitchView;
class UIgnitionWidget;
class UScrollBox;
class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionControllerOptionsLogicPage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* SettingsControllerDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* AxisMappingRelationshipDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* AxisXYMappingDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> DevicesSwitchFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> UnacceptedKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> UnacceptedDenyEditKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonControllerLogic> ButtonClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionSwitchControllerLogic> SwitchClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionToggleSwitchView> RumbleSwitchClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionToggleSwitchView> VibrationSwitchClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionToggleSwitchView> TriggersSwitchClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> StickSwitchFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> RumbleSwitchFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> VibrationSwitchFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> TriggersSwitchFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSaveNeeded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableUnassignedActions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionInputKeyBinder* KeyBinder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInputType InputType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonControllerLogic* CurrentItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* ScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* WidgetContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadXONEWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadXSXWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadPS4Widget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadPS5Widget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadSwitchWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* PadStadiaWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* StadiaPadDisclaimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSwitchView* DevicesSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionToggleSwitchView* RumbleSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionToggleSwitchView* VibrationSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionToggleSwitchView* TriggersSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonControllerLogic*> Buttons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSwitchControllerLogic*> Switches;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSettingsController> Devices;
    
public:
    UIgnitionControllerOptionsLogicPage();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateFocus();
    
    UFUNCTION(BlueprintCallable)
    void UpdateActionMapsAndRefresh();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetScrollBox(UScrollBox* InScrollBox);
    
    UFUNCTION(BlueprintCallable)
    void SetRemoveBinding();
    
    UFUNCTION(BlueprintCallable)
    void SetDeviceSwitch(UIgnitionSwitchView* InSwitch);
    
    UFUNCTION(BlueprintCallable)
    void ResetToDefaultForCurrentDevice();
    
    UFUNCTION(BlueprintCallable)
    void ResetToDefault(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    void RemoveBinding(UIgnitionButtonUserWidget* Sender);
    
protected:
    UFUNCTION(BlueprintCallable)
    void RefreshActionButtons(bool RecreateButtonList);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWidgetFocusReceived(const UIgnitionFocusableWidget* InWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWidgetFocusLost(const UIgnitionFocusableWidget* InWidget);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayerDeviceChanged(int32 PlayerIndex, EInputType NewInputType);
    
protected:
    UFUNCTION(BlueprintCallable)
    void NativeOnPlayerDeviceChanged(int32 PlayerIndex, EInputType NewInputType);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void KeyAssigned();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSaveNeeded() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsReadyToAssign();
    
    UFUNCTION(BlueprintCallable)
    bool IsEnableUnassignedActions();
    
    UFUNCTION(BlueprintCallable)
    void InitializePage(const TArray<FIgnitionSettingsController>& InDevices);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleVibrationSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    
    UFUNCTION(BlueprintCallable)
    void HandleTriggersSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    
    UFUNCTION(BlueprintCallable)
    void HandleStickSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    
    UFUNCTION(BlueprintCallable)
    void HandleRumbleSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    
    UFUNCTION(BlueprintCallable)
    void HandleDeviceSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionInputKeyBinder* GetKeyBinder();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CancelAssignement();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AskAssignKey(UIgnitionButtonUserWidget* Sender);
    
};

