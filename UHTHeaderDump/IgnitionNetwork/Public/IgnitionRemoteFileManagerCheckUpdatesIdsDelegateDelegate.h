#pragma once
#include "CoreMinimal.h"
#include "CheckUpdatesIdsResponse.h"
#include "IgnitionRemoteFileManagerCheckUpdatesIdsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerCheckUpdatesIdsDelegate, int32, Response, const FCheckUpdatesIdsResponse&, UpdatedIdsResponse);

