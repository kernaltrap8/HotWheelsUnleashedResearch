#pragma once
#include "CoreMinimal.h"
#include "SubsystemRelatedOnlineSessionManagerDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSubsystemRelatedOnlineSessionManagerDelegate, const FName&, Subsystem);

