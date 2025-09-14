#pragma once
#include "CoreMinimal.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorInteractiveObjectModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorInteractiveObjectModeFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
    UTrackEditorInteractiveObjectModeFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInteractiveObjectOverlapped(bool IsOverlapped, FName IOName);
    
};

