#pragma once
#include "CoreMinimal.h"
#include "OvertakeData.h"
#include "OvertakeEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOvertakeEvent, const FOvertakeData&, OvertakeData);

