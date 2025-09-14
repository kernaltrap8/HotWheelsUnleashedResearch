#pragma once
#include "CoreMinimal.h"
#include "ScreenshotTakenDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FScreenshotTaken, bool, Success);

