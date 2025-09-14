#pragma once
#include "CoreMinimal.h"
#include "BundleAddedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FBundleAddedDelegate, const FName&, Tag);

