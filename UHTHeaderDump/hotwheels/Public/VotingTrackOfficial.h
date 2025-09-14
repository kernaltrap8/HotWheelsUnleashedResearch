#pragma once
#include "CoreMinimal.h"
#include "VotingTrackTypeStruct.h"
#include "VotingTrackOfficial.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UVotingTrackOfficial : public UVotingTrackTypeStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowDLC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLockDifficulty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Difficulty;
    
    UVotingTrackOfficial();

};

