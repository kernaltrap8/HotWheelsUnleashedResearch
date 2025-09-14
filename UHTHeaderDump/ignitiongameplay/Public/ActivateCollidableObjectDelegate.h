#pragma once
#include "CoreMinimal.h"
#include "CollidableObjectData.h"
#include "ActivateCollidableObjectDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FActivateCollidableObject, const FCollidableObjectData&, CollidableObject, int32, CollidableObjectIdx);

