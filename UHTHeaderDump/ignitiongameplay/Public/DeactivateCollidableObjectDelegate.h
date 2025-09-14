#pragma once
#include "CoreMinimal.h"
#include "CollidableObjectData.h"
#include "DeactivateCollidableObjectDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FDeactivateCollidableObject, const FCollidableObjectData&, CollidableObject, int32, CollidableObjectIdx);

