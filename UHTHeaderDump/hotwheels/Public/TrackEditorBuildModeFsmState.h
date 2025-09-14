#pragma once
#include "CoreMinimal.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorBuildModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorBuildModeFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditSelectionTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CustomizationTransition;
    
public:
    UTrackEditorBuildModeFsmState();

};

