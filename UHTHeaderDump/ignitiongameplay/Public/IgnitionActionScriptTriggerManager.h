#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCollisionTriggerManager.h"
#include "IgnitionActionScriptTriggerManager.generated.h"

class AIgnitionActionScriptTrigger;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionActionScriptTriggerManager : public AActor, public IIgnitionCollisionTriggerManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionActionScriptTrigger*> Triggers;
    
public:
    AIgnitionActionScriptTriggerManager(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

