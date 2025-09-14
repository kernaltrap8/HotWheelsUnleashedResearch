#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmTrigger -FallbackName=IgnitionFsmTrigger
#include "ParameterTrigger.h"
#include "ActionsToTriggersFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UActionsToTriggersFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FParameterTrigger> ActionsToTriggers;
    
public:
    UActionsToTriggersFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnActionToTrigger(const FString& Action, const FString& Parameter, const FIgnitionFsmTrigger& Trigger);
    
};

