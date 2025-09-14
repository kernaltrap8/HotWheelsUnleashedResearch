#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.h"
#include "OnTrackEditorOptionChangeRequestedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTrackEditorOptionChangeRequested, ETrackEditorInput, InInputCommand);

