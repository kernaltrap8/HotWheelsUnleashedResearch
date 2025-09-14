#pragma once
#include "CoreMinimal.h"
#include "MilenetDataDownloaCompletedEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FMilenetDataDownloaCompletedEvent, bool, bWasSuccessfull);

