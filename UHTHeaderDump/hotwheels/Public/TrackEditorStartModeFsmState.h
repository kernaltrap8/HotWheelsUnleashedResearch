#pragma once
#include "CoreMinimal.h"
#include "TrackEditorFsmState.h"
#include "TrackEditorStartModeFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorStartModeFsmState : public UTrackEditorFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuildTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CustomizationTransition;
    
public:
    UTrackEditorStartModeFsmState();

};

