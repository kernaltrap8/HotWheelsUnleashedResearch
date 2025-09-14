#pragma once
#include "CoreMinimal.h"
#include "VotingSetupDelegateDelegate.generated.h"

class UVoting;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FVotingSetupDelegate, UVoting*, Voting);

