#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileHeader.h"
#include "IgnitionRemoteFileManagerBrowseFilesDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionRemoteFileManagerBrowseFilesDelegate, int32, Response, const TArray<FIgnitionRemoteFileHeader>&, HeaderList, int32, TotalNum);

