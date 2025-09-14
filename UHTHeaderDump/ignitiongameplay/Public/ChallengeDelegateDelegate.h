#pragma once
#include "CoreMinimal.h"
#include "ChallengeDelegateDelegate.generated.h"

class UChallengeDescriptor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FChallengeDelegate, const UChallengeDescriptor*, Challenge);

