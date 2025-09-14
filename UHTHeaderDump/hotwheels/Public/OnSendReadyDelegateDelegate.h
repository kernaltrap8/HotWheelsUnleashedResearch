#pragma once
#include "CoreMinimal.h"
#include "OnSendReadyDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnSendReadyDelegate, bool, bCanSendReady, bool, bIsPlayerReady, bool, bIsAllPlayersReady);

