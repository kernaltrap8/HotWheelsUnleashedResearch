#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionRewindableTrigger.h"
#include "IgnitionBlueprintTrigger.generated.h"

class AActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionBlueprintTrigger : public UActorComponent, public IIgnitionRewindableTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableCollision;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Manager;
    
public:
    UIgnitionBlueprintTrigger(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnBecomeTriggered();
    
    UFUNCTION(BlueprintCallable)
    void OnBecomeResetted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool IsCollidingBP(FVector Center, float Radius) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DeactivateTriggerBP();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ActivateTriggerBP();
    

    // Fix for true pure virtual functions not being implemented
};

