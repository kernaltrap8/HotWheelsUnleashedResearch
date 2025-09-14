#pragma once
#include "CoreMinimal.h"
#include "TrackSelectionItemModel.h"
#include "VotingTrackSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UVotingTrackSelectionItemModel : public UTrackSelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsVoted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumVote;
    
    UVotingTrackSelectionItemModel();

};

