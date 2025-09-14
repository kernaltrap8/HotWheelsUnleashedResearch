#pragma once
#include "CoreMinimal.h"
#include "AvailableModeKeysByEditMode.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorCustomizationFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorCustomizationFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuildTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditSelectionTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FAvailableModeKeysByEditMode> AvailableModeKeysByEditMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackInputID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ColorCategoryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeftWallCategoryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RightWallCategoryName;
    
public:
    UTrackEditorCustomizationFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnNavigationButtonInteraction(const FName& InInput);
    
};

