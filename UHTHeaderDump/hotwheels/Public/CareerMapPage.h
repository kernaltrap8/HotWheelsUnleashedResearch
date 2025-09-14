#pragma once
#include "CoreMinimal.h"
#include "CareerProgressStruct.h"
#include "GameSpecificPage.h"
#include "CareerMapPage.generated.h"

class UCareerPadItemModel;
class UCareerRewardItemModel;
class UIgnitionWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerMapPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* CareerStatusBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* CareerEventDetails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterDetails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ExitDetails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ExitStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCareerRewardItemModel*> RewardItemModel;
    
public:
    UCareerMapPage();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateNavbarOnFreeRoam(UCareerPadItemModel* InFocusedItem, bool isFreeRoam);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateNavbar(UCareerPadItemModel* InFocusedItem, bool InShowDLCButtonIfNeeded);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowPadDetailWidget(UCareerPadItemModel* InFocusedItem);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowCareerProgressWidget(const FCareerProgressStruct& InProgressData, UCareerPadItemModel* InFocusedItem);
    
    UFUNCTION(BlueprintCallable)
    bool PrevRewardItem();
    
    UFUNCTION(BlueprintCallable)
    bool NextRewardItem();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void NavbarLockAllButtons();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HidePadDetailWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HideCareerProgressWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentRewardItemsCount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCareerRewardItemModel* GetCurrentRewardItemModel();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentRewardItemIndex();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FadeOut();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FadeIn();
    
};

