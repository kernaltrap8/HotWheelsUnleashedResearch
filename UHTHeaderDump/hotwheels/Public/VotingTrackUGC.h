#pragma once
#include "CoreMinimal.h"
#include "VotingTrackTypeStruct.h"
#include "VotingTrackUGC.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UVotingTrackUGC : public UVotingTrackTypeStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasMinLikes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinLikes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasMaxLikes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxLikes;
    
    UVotingTrackUGC();

};

