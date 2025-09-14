#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileHeader.h"
#include "IgnitionRemoteFileManagerGetFileHeadersByIdDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIgnitionRemoteFileManagerGetFileHeadersByIdDelegate, int32, Response, const TArray<FIgnitionRemoteFileHeader>&, HeaderList);

