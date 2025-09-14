#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "EndVotingPage.generated.h"

class UVotingTrackSelectionItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UEndVotingPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UEndVotingPage();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetTrack(const UVotingTrackSelectionItemModel* TrackVoted);
    
};

