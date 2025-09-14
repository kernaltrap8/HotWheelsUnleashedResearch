#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStateDelegate__DelegateSignature -FallbackName=PlayerStateDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "Templates/SubclassOf.h"
#include "MpPlayerListBaseLogic.generated.h"

class APlayerState;
class UIgnitionButtonUserWidget;
class UPlayerStatesFilter;
class UPlayerStatesSorter;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpPlayerListBaseLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerStatesSorter* Sorter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPlayerStatesFilter*> Filters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxPlayerWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonUserWidget> PlayerWidgetType;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerStateDelegate OnPlayerStateSelected;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerStateDelegate OnPlayerStateClicked;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonUserWidget*> PlayerWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* CurrentPlayerWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UIgnitionButtonUserWidget*, APlayerState*> PlayerWidgetToPlayerState;
    
public:
    UMpPlayerListBaseLogic();

    UFUNCTION(BlueprintCallable)
    void Unmute();
    
    UFUNCTION(BlueprintCallable)
    bool ToggleMute();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowPlayerWidget(UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex);
    
public:
    UFUNCTION(BlueprintCallable)
    void ShowGamerTag();
    
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
    UFUNCTION(BlueprintCallable)
    void Mute();
    
    UFUNCTION(BlueprintCallable)
    void Kick();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsPlayerWidgetVisible(UIgnitionButtonUserWidget* PlayerWidget) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitPlayerWidgets();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HidePlayerWidget(UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleUnmutePlayer(int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleUnmuteCurrentPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleRefresh();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandlePlayerWidgetSelected(UIgnitionButtonUserWidget* PlayerWidget, bool HasFocus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandlePlayerWidgetClicked(UIgnitionButtonUserWidget* PlayerWidget);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerStateChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleMutePlayer(int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleMuteCurrentPlayer();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetPlayerWidget(APlayerState* PlayerState) const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    APlayerState* GetPlayerState(UIgnitionButtonUserWidget* PlayerWidget) const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetFirstPlayerWidget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetCurrentPlayerWidget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FBPUniqueNetId GetCurrentPlayerUniqueNetId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerState* GetCurrentPlayerState() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FillPlayerWidget(UIgnitionButtonUserWidget* PlayerWidget, APlayerState* PlayerState, int32 PlayerWidgetIndex);
    
};

