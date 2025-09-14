#pragma once
#include "CoreMinimal.h"
#include "InitializationData.h"
#include "OnInitializationDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInitializationDelegate, FInitializationData, InitializationData);

