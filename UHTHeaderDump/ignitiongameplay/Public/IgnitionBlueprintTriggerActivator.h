#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionRewindableTriggerActivator.h"
#include "IgnitionBlueprintTriggerActivator.generated.h"

class UIgnitionBlueprintTrigger;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionBlueprintTriggerActivator : public AActor, public IIgnitionRewindableTriggerActivator {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionBlueprintTrigger*> Triggers;
    
public:
    AIgnitionBlueprintTriggerActivator(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnregisterTrigger(UIgnitionBlueprintTrigger* Trigger);
    
    UFUNCTION(BlueprintCallable)
    void RegisterTrigger(UIgnitionBlueprintTrigger* Trigger);
    

    // Fix for true pure virtual functions not being implemented
};

