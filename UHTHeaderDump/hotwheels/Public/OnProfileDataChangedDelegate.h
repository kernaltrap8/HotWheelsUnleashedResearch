#pragma once
#include "CoreMinimal.h"
#include "OnProfileDataChangedDelegate.generated.h"

class UWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnProfileDataChanged, UWidget*, ProfileWidget);

