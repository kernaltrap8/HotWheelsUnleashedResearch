#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ETrackEditorEditModeEnum -FallbackName=ETrackEditorEditModeEnum
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "TrackEditorContainerFsmState.generated.h"

class UTrackEditorTrackManager;
class UTrackEditorUIManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorContainerFsmState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EmptyTrackEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TrackClosedEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DEBUG_EntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> TrackLevelNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> CarSelectionLevelNames;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorUIManager* UIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorTrackManager* TrackEditorTrackManager;
    
public:
    UTrackEditorContainerFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnModeSelectionChanged(const FName& InOldSelectionKey, const FName& InNewSelectionKey);
    
    UFUNCTION(BlueprintCallable)
    void OnEditModeChanged(const ETrackEditorEditModeEnum InOldEditMode, const ETrackEditorEditModeEnum InNewEditMode);
    
};

