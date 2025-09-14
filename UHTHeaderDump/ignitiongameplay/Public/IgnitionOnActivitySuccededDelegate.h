#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnActivitySuccededDelegate.generated.h"

class UIgnitionActivityCheckComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnActivitySucceded, UIgnitionActivityCheckComponent*, InSender);

