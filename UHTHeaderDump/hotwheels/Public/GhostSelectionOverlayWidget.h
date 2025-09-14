#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "OnGhostSelectionSwitchedDelegateDelegate.h"
#include "OnOpenLeaderboardDelegateDelegate.h"
#include "GhostSelectionOverlayWidget.generated.h"

class UCanvasPanel;
class UGameNavigationButton;
class UIgnitionButtonUserWidget;
class UIgnitionNavigationButton;
class UPlayerProfileWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGhostSelectionOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGhostSelectionSwitchedDelegate OnGhostSelectionSwitched;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOpenLeaderboardDelegate OnOpenLeaderboard;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentGhostSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PersonalBestTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PersonalLeaderboardPos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeaderboardBestTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LeaderboardBestName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaderboardBestTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaderboardBestIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaderboardBestBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaderboardBestPlatformName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* SwitchSelectionNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* OpenLeaderboardNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameNavigationButton* OpenProfileNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* LeaderCanvas;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerProfileWidget* WB_PlayerProfileWidget;
    
public:
    UGhostSelectionOverlayWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionSwitchedCallback(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable)
    void OnOpenLeaderboardCallback(UIgnitionButtonUserWidget* InButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HideOnlineWidgets();
    
};

