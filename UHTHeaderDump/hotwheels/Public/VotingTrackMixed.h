#pragma once
#include "CoreMinimal.h"
#include "VotingTrackTypeStruct.h"
#include "VotingTrackMixed.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UVotingTrackMixed : public UVotingTrackTypeStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptionAProbability;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVotingTrackTypeStruct* OptionA;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVotingTrackTypeStruct* OptionB;
    
    UVotingTrackMixed();

};

