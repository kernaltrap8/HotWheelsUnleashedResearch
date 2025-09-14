#pragma once
#include "CoreMinimal.h"
#include "VotingBeginDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVotingBeginDelegate, const FName&, VotingId);

