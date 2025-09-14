#pragma once
#include "CoreMinimal.h"
#include "AsyncPackagesLoadingCompletedDelegateDelegate.generated.h"

class UPackage;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_ThreeParams(FAsyncPackagesLoadingCompletedDelegate, const TArray<FString>&, PackageNames, const TArray<UPackage*>&, Packages, bool, Success);

