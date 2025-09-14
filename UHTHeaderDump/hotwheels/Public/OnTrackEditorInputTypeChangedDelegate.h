#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputType.h"
#include "OnTrackEditorInputTypeChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTrackEditorInputTypeChanged, ETrackEditorInputType, InInputType);

