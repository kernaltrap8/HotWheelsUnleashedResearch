#pragma once
#include "CoreMinimal.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorEditSelectionModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorEditSelectionModeFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CustomizationTransition;
    
public:
    UTrackEditorEditSelectionModeFsmState();

};

