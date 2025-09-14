#pragma once
#include "CoreMinimal.h"
#include "SetObjetiveTextDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetObjetiveText, FText, ObjectiveText);

