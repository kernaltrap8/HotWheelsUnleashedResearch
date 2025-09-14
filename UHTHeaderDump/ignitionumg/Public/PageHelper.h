#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PageHelper.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UPageHelper : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPageHelper();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitData();
    
};

