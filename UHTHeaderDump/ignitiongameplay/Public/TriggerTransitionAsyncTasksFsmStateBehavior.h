#pragma once
#include "CoreMinimal.h"
#include "IgnitionAsyncTasksFsmStateBehavior.h"
#include "TriggerTransitionAsyncTasksFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UTriggerTransitionAsyncTasksFsmStateBehavior : public UIgnitionAsyncTasksFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition;
    
public:
    UTriggerTransitionAsyncTasksFsmStateBehavior();

};

