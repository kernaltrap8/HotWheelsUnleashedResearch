#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
#include "SessionCustomDataChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FSessionCustomDataChangedDelegate, const FName&, TargetSubsystem, const FName&, TargetSessionName, const FBPOnlineSessionSettings&, NewSettings);

