#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileHeader.h"
#include "IgnitionRemoteFileManagerEditFileDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerEditFileDelegate, int32, Response, const FIgnitionRemoteFileHeader&, EditedHeaderFile);

