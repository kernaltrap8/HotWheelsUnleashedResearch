#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ETrackEditorEditModeEnum -FallbackName=ETrackEditorEditModeEnum
#include "OnEditModeChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEditModeChangedDelegate, const ETrackEditorEditModeEnum, InOldEditMode, const ETrackEditorEditModeEnum, InNewEditMode);

