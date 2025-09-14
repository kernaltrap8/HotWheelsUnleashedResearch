#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ENetworkFailure -FallbackName=ENetworkFailure
#include "NetworkErrorDispatcherDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNetworkErrorDispatcher, TEnumAsByte<ENetworkFailure::Type>, FailureType, bool, bIsServer);

