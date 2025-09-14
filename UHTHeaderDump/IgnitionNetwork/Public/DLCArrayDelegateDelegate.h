#pragma once
#include "CoreMinimal.h"
#include "DLCArrayDelegateDelegate.generated.h"

class UBPDownloadableContentDescriptor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDLCArrayDelegate, const TArray<UBPDownloadableContentDescriptor*>&, DLCs);

