#pragma once
#include "CoreMinimal.h"
#include "OnChangedFullscreenDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangedFullscreen, bool, bIsFullscreen);

