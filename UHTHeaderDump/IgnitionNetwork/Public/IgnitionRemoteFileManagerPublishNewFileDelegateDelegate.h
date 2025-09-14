#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileHeader.h"
#include "IgnitionRemoteFileManagerPublishNewFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerPublishNewFileDelegate, int32, Response, const FIgnitionRemoteFileHeader&, PublishedHeaderFile);

