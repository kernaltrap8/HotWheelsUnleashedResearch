#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.h"
#include "OnTrackEditorCommandRequestedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTrackEditorCommandRequested, ETrackEditorInput, InInputCommand);

