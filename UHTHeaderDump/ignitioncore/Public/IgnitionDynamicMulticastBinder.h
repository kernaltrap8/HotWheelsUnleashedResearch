#pragma once
#include "CoreMinimal.h"
#include "IgnitionDynamicMulticastBinder.generated.h"

class UIgnitionDynamicMulticastBinderWrapper;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionDynamicMulticastBinder {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionDynamicMulticastBinderWrapper*> Delegates;
    
public:
    FIgnitionDynamicMulticastBinder();
};

