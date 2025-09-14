#pragma once
#include "CoreMinimal.h"
#include "ProjectionDescriptor.h"
#include "ProjectExecutedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FProjectExecuted, FProjectionDescriptor, Descriptor);

