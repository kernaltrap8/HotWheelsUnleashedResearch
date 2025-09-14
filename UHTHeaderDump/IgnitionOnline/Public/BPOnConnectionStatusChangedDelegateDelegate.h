#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
#include "BPOnConnectionStatusChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FBPOnConnectionStatusChangedDelegate, const FString&, ServiceName, EBPConnectionStatus, LastStatus, EBPConnectionStatus, NewStatus);

