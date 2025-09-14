#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "IgnitionFsmTrigger.h"
#include "IgnitionFsmBehavior.generated.h"

class UIgnitionFsmState;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONSERVICES_API UIgnitionFsmBehavior : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UIgnitionFsmBehavior();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnTransition(UIgnitionFsmState* SourceState, UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InBetweenTransition(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger);
    
};

