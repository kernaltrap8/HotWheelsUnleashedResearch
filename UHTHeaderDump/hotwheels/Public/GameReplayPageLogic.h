#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "GameReplayPageLogic.generated.h"

class UHUDLeaderboardRowWidget;
class UHorizontalBox;
class UIgnitionTextBlock;
class UImage;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameReplayPageLogic : public UGameSpecificPage {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FAnyKeyPressed);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUIVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasUIJustReturnedVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialInstanceProgressParameter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* PlayPause_Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* ReplaySpeedText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* ChangeCameraTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHUDLeaderboardRowWidget* CurrentCompetitorInfoWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ShowUIAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* HideUIAnimation;
    
public:
    UGameReplayPageLogic();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateCameraText(const FText& InCameraText);
    
    UFUNCTION(BlueprintCallable)
    void ShowUI();
    
    UFUNCTION(BlueprintCallable)
    void ShowSpeedMultiplier(float Speed);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShowUI();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnHideUI();
    
    UFUNCTION(BlueprintCallable)
    void OnButtonInteraction(const FName& ButtonId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAnyInputGiven();
    
public:
    UFUNCTION(BlueprintCallable)
    void HideUI();
    
};

