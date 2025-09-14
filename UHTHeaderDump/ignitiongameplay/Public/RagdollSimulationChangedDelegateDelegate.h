#pragma once
#include "CoreMinimal.h"
#include "RagdollSimulationChangedDelegateDelegate.generated.h"

class UIgnitionRagdollComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRagdollSimulationChangedDelegate, UIgnitionRagdollComponent*, Sender);

