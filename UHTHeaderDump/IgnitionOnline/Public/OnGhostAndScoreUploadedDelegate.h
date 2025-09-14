#pragma once
#include "CoreMinimal.h"
#include "OnGhostAndScoreUploadedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnGhostAndScoreUploaded, bool, bGhostSuccess, bool, bScoreSuccess);

