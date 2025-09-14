#pragma once
#include "CoreMinimal.h"
#include "VotingAbortedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVotingAbortedDelegate, const FName&, VotingId);

