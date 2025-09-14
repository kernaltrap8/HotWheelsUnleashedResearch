#pragma once
#include "CoreMinimal.h"
#include "SetObjetiveText2Delegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSetObjetiveText2, FText, ObjectiveText);

