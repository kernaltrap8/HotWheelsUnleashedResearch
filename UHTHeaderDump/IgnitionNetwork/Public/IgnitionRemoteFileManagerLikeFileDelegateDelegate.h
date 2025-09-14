#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerLikeFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerLikeFileDelegate, int32, Response, const FString&, FileId);

