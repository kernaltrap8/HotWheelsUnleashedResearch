#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "OnDialogClosedDelegate.h"
#include "OnDialogOpenedDelegate.h"
#include "OnDisableMapInteractionDelegate.h"
#include "OnEnableMapInteractionDelegate.h"
#include "OnPadInteractedDelegate.h"
#include "Templates/SubclassOf.h"
#include "CareerMapFSMState.generated.h"

class ACareerSceneController;
class UCareerMapPage;
class UCareerPad;
class UCareerPadItemModel;
class UCareerRewardsDialogPage;
class UCareerTutorialManager;
class UIgnitionDialog;
class UItemModel;
class UTutorialDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerMapFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPadInteracted OnPadInteracted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDialogOpened OnDialogOpened;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDialogClosed OnDialogClosed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEnableMapInteraction OnEnableMapInteraction;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDisableMapInteraction OnDisableMapInteraction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCareerMapPage* Page;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCareerRewardsDialogPage* RewardsDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> StartDLCDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* StartDLCCareerDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> DLCToDLCStartedDialogIdMap;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCareerMapPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCareerRewardsDialogPage> RewardsDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTutorialDialog> TutorialDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SlotKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToAreaCustomizationLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> PadDomain;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerPadItemModel* CurrentFocusedNode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerPadItemModel* TutorialReturnNode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACareerSceneController* CareerSceneController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> NavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> NavigationButtonsNoProceed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerTutorialManager* TutorialManager;
    
public:
    UCareerMapFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void UnlockPad(const UItemModel* InSelectedSlot);
    
    UFUNCTION(BlueprintCallable)
    void PadFocusChanged(FName InItemModel);
    
    UFUNCTION(BlueprintCallable)
    void OnSnapBackRelevant(bool SnapBackRelevant);
    
    UFUNCTION(BlueprintCallable)
    void OnFreeRoamingActive(bool IsFreeRoamActive);
    
    UFUNCTION(BlueprintCallable)
    void OnCameraOperationStarted();
    
    UFUNCTION(BlueprintCallable)
    void OnCameraOperationEnded();
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationStarted(FName AnimId, UCareerPadItemModel* Origin);
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationEndedAfterUnlock(const TArray<UCareerPad*>& inArray);
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationEnded(FName AnimId, UCareerPadItemModel* Origin);
    
    UFUNCTION(BlueprintCallable)
    void OnAllDialogsClosed();
    
    UFUNCTION(BlueprintCallable)
    void HandleRewardsDialog(EIgnitionDialogResponse Response);
    
    UFUNCTION(BlueprintCallable)
    void HandleNavbarInteraction(const FName& InButtonId);
    
};

