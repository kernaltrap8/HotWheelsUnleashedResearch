#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=Voting -FallbackName=Voting
#include "VotingTrackStruct.h"
#include "GameVoting.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameVoting : public UVoting {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FVotingTrackStruct> VotingTracks;
    
public:
    UGameVoting();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FVotingTrackStruct> GetVotingTracks() const;
    
};

