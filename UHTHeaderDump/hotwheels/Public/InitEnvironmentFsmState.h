#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "InitEnvironmentFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UInitEnvironmentFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UInitEnvironmentFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInitializationCompleted();
    
};

