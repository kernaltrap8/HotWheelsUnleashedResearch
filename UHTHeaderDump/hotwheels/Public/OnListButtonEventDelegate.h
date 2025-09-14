#pragma once
#include "CoreMinimal.h"
#include "OnListButtonEventDelegate.generated.h"

class UGameSpecificButtonUserWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnListButtonEvent, const UGameSpecificButtonUserWidget*, ButtonUserWidget);

