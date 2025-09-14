#pragma once
#include "CoreMinimal.h"
#include "ChallengesArrayDelegateDelegate.generated.h"

class UChallengeDescriptor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FChallengesArrayDelegate, const TArray<UChallengeDescriptor*>&, Challenges);

