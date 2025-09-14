#pragma once
#include "CoreMinimal.h"
#include "EOSGetPlayerAvatarCompletePinDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FEOSGetPlayerAvatarCompletePin, UTexture2D*, Avatar);

