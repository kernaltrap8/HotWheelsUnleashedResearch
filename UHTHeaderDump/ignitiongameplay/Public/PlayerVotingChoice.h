#pragma once
#include "CoreMinimal.h"
#include "PlayerVotingChoice.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FPlayerVotingChoice {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Choice;
    
    FPlayerVotingChoice();
};

