#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EUINavigation -FallbackName=EUINavigation
#include "ETrackEditorInput.h"
#include "ETrackEditorInputAxis.h"
#include "ETrackEditorInputType.h"
#include "Templates/SubclassOf.h"
#include "TrackEditorSelectionItemsArray.h"
#include "TrackEditorUIManager.generated.h"

class UIgnitionDialog;
class UItemModel;
class UTrackEditorPage;
class UTutorialDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorUIManager : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RemoveJoinDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RemoveSplitDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTutorialDialog> TutorialDialogClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackEditorPage* Page;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FTrackEditorSelectionItemsArray> CategoryToSelectionModelsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETrackEditorInput, FName> InputToButtonIdMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETrackEditorInputAxis, FName> InputAxisToButtonIdMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* FirstSelectionModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTutorialDialog* TutorialDialog;
    
public:
    UTrackEditorUIManager();

private:
    UFUNCTION(BlueprintCallable)
    void ShowNextTutorialDialog(bool bNeedsRestoreFocus, bool bRestoreFirsFocus);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackEditorNavigationChanged(EUINavigation InNavigation);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionInteraction(ETrackEditorInput InCommand);
    
    UFUNCTION(BlueprintCallable)
    void OnNavigationButtonInteraction(const FName& InButtonId);
    
    UFUNCTION(BlueprintCallable)
    void OnModeSelectionChanged(const FName& InOldSelection, const FName& InNewSelection);
    
    UFUNCTION(BlueprintCallable)
    void OnInputTypeChanged(ETrackEditorInputType InNewInputType);
    
};

