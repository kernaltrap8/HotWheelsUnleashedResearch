#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "DeferredTaskQueue.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UDeferredTaskQueue : public UObject {
    GENERATED_BODY()
public:
    UDeferredTaskQueue();

};

