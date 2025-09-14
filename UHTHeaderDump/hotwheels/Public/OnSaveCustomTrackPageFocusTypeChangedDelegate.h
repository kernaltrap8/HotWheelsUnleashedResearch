#pragma once
#include "CoreMinimal.h"
#include "ESaveCustomTrackPageFocusType.h"
#include "OnSaveCustomTrackPageFocusTypeChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSaveCustomTrackPageFocusTypeChanged, ESaveCustomTrackPageFocusType, FocusType);

