#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.h"
#include "OnActionCompleteDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnActionComplete, const ETrackEditorInput&, InInput);

