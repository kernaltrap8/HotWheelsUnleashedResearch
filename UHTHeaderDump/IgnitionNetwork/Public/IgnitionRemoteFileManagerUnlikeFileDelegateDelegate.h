#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerUnlikeFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerUnlikeFileDelegate, int32, Response, const FString&, FileId);

