#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ETrackEditorEditModeEnum -FallbackName=ETrackEditorEditModeEnum
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ETrackEditorInput.h"
#include "ETrackEditorInputAxis.h"
#include "ETrackEditorSelectionType.h"
#include "TrackEditorItem.h"
#include "TrackEditorFsmState.generated.h"

class UItemModel;
class UTrackEditorInputManager;
class UTrackEditorTrackManager;
class UTrackEditorUIManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorEditModeEnum TrackEditorMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorSelectionType SelectionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModeKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> AvailableModeKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DisabledModeKeysOnTrackClosed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DisabledCategories;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OptionLabels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInput> AvailableInputsList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInputAxis> AvailableInputAxisList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> AdditionalNavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DEBUG_Transition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorTrackManager* TrackEditorTrackManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorInputManager* TrackEditorInputManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorUIManager* UIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DisabledModeKeys;
    
public:
    UTrackEditorFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateTutorialState();
    
    UFUNCTION(BlueprintCallable)
    void OnTrackRebuilt(bool bIsEditing);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory);
    
    UFUNCTION(BlueprintCallable)
    void OnItemListInvalidated(ETrackEditorSelectionType InSelectionType, const TArray<FTrackEditorItem>& InSelectionItems, const FName& InDefaultSelectedKey);
    
    UFUNCTION(BlueprintCallable)
    void OnInputCommand(ETrackEditorInput InputCommand);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnCommandCompleted(const ETrackEditorInput& InCommand);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnAllModulesRemoved();
    
};

