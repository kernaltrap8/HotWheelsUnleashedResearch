#pragma once
#include "CoreMinimal.h"
#include "OnSelectionDomainEndedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSelectionDomainEnded, bool, bTryingToSelectNext);

