#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCollisionTrigger.h"
#include "IgnitionActionScriptTrigger.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionActionScriptTrigger : public AActor, public IIgnitionCollisionTrigger {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTriggeredOnlyByLocalPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerCanBeReactivated;
    
public:
    AIgnitionActionScriptTrigger(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTriggerDeactivationAction();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTriggerActivationAction();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnBeginOverlap(AActor* OverlappedActor, AActor* OtherActor);
    

    // Fix for true pure virtual functions not being implemented
};

