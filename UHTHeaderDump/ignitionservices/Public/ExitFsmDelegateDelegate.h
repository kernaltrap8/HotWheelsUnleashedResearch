#pragma once
#include "CoreMinimal.h"
#include "ExitFsmDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FExitFsmDelegate, const FName&, ExitCode);

