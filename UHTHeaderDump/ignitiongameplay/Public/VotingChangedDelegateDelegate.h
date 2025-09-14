#pragma once
#include "CoreMinimal.h"
#include "VotingChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FVotingChangedDelegate, const FName&, VotingId);

