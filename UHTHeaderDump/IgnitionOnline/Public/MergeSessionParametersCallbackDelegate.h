#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
#include "MergeSessionParametersCallbackDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FMergeSessionParametersCallback, FBPOnlineSessionSettings, FoundSessionParameters, FBPOnlineSessionSettings&, MergedParameters);

