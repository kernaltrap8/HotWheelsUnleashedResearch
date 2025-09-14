#pragma once
#include "CoreMinimal.h"
#include "VotingEndDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FVotingEndDelegate, const FName&, VotingId, int32, VotedChoice);

