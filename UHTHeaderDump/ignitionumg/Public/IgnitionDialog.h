#pragma once
#include "CoreMinimal.h"
#include "EIgnitionDialogResponse.h"
#include "IgnitionDialogConfiguration.h"
#include "IgnitionDialogTextConfiguration.h"
#include "IgnitionWidget.h"
#include "OnIGNButtonUserWidgetClickedEventDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionDialog.generated.h"

class APlayerController;
class UDataTable;
class UIgnitionButtonUserWidget;
class UIgnitionDialog;
class UIgnitionTextBlock;
class UPanelWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionDialog : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIGNButtonUserWidgetClickedEvent OnDialogButtonClicked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionDialogConfiguration DialogConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DialogPriority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DialogDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoCloseDialog;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* DialogLogicText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* DialogButtonContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonUserWidget> DialogLogicButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UIgnitionButtonUserWidget*, EIgnitionDialogResponse> DialogButtonResponseMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionDialogTextConfiguration DialogTextConfiguration;
    
public:
    UIgnitionDialog();

    UFUNCTION(BlueprintCallable)
    void SetDialogTextLocalized(bool LocalizeText);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void SetDialogMessageArgument(const FString& ArgumentName, const FText& ArgumentValue);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintNativeEvent)
    void SetDialogMessage(const FText& Text);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDialogButtonClick(UIgnitionButtonUserWidget* Button);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsInteractive();
    
    UFUNCTION(BlueprintCallable)
    void InitDialog(UIgnitionTextBlock* InstancedLogicText, UPanelWidget* NewDialogButtonContainer, TSubclassOf<UIgnitionButtonUserWidget> IgnitionButtonUserWidget);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetButtonTextFromResponseType(EIgnitionDialogResponse Response);
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<UIgnitionButtonUserWidget*> GetButtonList();
    
    UFUNCTION(BlueprintCallable)
    static UIgnitionDialog* CreateIgnitionDialog(APlayerController* OwningPlayer, int32 InDialogPriority, const FName& InDialogID, const FIgnitionDialogConfiguration& InDialogConfiguration, TSubclassOf<UIgnitionDialog> DialogClass);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void Close();
    
    UFUNCTION(BlueprintCallable)
    void AddButton(EIgnitionDialogResponse ButtonResponse);
    
};

