#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.h"
#include "ETrackEditorInputAxis.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorEditModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorEditModeFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditSelectionTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CustomizationTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> StartOptionLabels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInput> StartAvailableInputsList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInputAxis> StartAvailableInputAxisList;
    
public:
    UTrackEditorEditModeFsmState();

};

