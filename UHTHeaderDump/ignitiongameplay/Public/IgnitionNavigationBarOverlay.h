#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "IgnitionNavigationBarOverlay.generated.h"

class UDataTable;
class UIgnitionNavigationButton;
class UNamedSlot;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionNavigationBarOverlay : public UIgnitionOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* NavigationConfigurationDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* NavigationButtonDataTable;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UNamedSlot*> SlotList;
    
public:
    UIgnitionNavigationBarOverlay();

    UFUNCTION(BlueprintCallable)
    void ShiftButtons(const int32 StartIndex, bool FillSlotAtStartIndex);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetSlotList(const TArray<UNamedSlot*>& Slots);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetEnabledButtonByID(bool IsEnabled, FName ButtonId);
    
    UFUNCTION(BlueprintCallable)
    void SetEnabledButtonAt(bool IsEnabled, const int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable)
    void ReplaceNavigationBarButtonById(const FName& InOldButtonId, const FName& InNewButtonId);
    
    UFUNCTION(BlueprintCallable)
    void RemoveButtonByID(const FName& InButtonId);
    
    UFUNCTION(BlueprintCallable)
    void RemoveButtonAt(const int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllButtons();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnClearSlotAt(const int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBuildButtonAt(const FName ButtonId, const int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSlotFree(const int32 SlotIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSlotsCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    int32 GetIndexNavigationButtonByID(FName ButtonId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetButtonList(TArray<UIgnitionNavigationButton*>& ButtonList) const;
    
    UFUNCTION(BlueprintCallable)
    void GetButtonIDListFromConfigurationID(const FName ButtonConfigurationID, TArray<FName>& ButtonIDList);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionNavigationButton* GetButtonByID(FName ButtonId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionNavigationButton* GetButtonAt(const int32 SlotIndex) const;
    
    UFUNCTION(BlueprintCallable)
    void BuildButtonList(const TArray<FName>& ButtonIDList, bool bFastBuild);
    
    UFUNCTION(BlueprintCallable)
    void BuildButtonAt(const FName ButtonId, const int32 Index);
    
protected:
    UFUNCTION(BlueprintCallable)
    void AddSlot(UNamedSlot* SlotElement);
    
};

