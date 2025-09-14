#pragma once
#include "CoreMinimal.h"
#include "BoxAmountChangeDelegateDelegate.h"
#include "BoxPurchaseRequestDelegateDelegate.h"
#include "GameSpecificPage.h"
#include "OpenBoxDelegateDelegate.h"
#include "BlindBoxPage.generated.h"

class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;
class UNumericSelectionButtonWidget;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBlindBoxPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoxAmountChangeDelegate OnBoxAmountChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoxPurchaseRequestDelegate OnBoxPurchaseRequested;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOpenBoxDelegate OnBoxOpenRequested;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNumericSelectionButtonWidget* PurchaseBoxButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* OpenBoxButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* BlindBoxButtonsPanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString BlindBoxOwnedParam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString BlindBoxOwnedTextId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseFailedAudioEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseSuccededAudioEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioContextId;
    
public:
    UBlindBoxPage();

    UFUNCTION(BlueprintCallable)
    void SetOpenBoxButtonLocked(bool bIsLocked);
    
    UFUNCTION(BlueprintCallable)
    void SetMinBoxAmount(int32 InMinValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxBoxAmount(int32 InMaxValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTotalPriceChanged(int32 TotalPrice);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseSucceded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseFailed();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnPurchaseButtonClicked(UIgnitionButtonUserWidget* Widget);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOwnedBoxAmountChanged(int32 InNum);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnOpenButtonClicked(UIgnitionButtonUserWidget* Widget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnInnerOwnedTextChanged(const FText& localizedText);
    
    UFUNCTION(BlueprintCallable)
    void OnBoxAmountChangedInButton(int32 InNewBoxAmount);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UNumericSelectionButtonWidget* GetPurchaseBoxButton();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UGameSpecificButtonUserWidget* GetOpenBoxButton();
    
};

