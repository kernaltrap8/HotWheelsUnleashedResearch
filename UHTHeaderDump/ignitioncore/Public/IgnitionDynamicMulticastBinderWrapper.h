#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionDynamicMulticastBinderWrapper.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionDynamicMulticastBinderWrapper : public UObject {
    GENERATED_BODY()
public:
    UIgnitionDynamicMulticastBinderWrapper();

    UFUNCTION(BlueprintCallable)
    void HandleEvent();
    
};

