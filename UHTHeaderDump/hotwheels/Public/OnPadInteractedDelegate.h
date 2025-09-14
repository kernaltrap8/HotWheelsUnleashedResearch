#pragma once
#include "CoreMinimal.h"
#include "OnPadInteractedDelegate.generated.h"

class UCareerPad;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPadInteracted, UCareerPad*, InCareerPad);

