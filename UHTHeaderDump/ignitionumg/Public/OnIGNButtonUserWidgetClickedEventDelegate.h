#pragma once
#include "CoreMinimal.h"
#include "EIgnitionDialogResponse.h"
#include "OnIGNButtonUserWidgetClickedEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnIGNButtonUserWidgetClickedEvent, EIgnitionDialogResponse, Response);

