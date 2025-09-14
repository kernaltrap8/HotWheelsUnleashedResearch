#pragma once
#include "CoreMinimal.h"
#include "ViewTargetChangedDelegateDelegate.generated.h"

class AActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FViewTargetChangedDelegate, AActor*, NewViewTarget);

