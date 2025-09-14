#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ReplayableTopLevelGameObject.h"
#include "JokerActor.generated.h"

class UJokerConfig;
class USceneComponent;

UCLASS(Blueprintable)
class AJokerActor : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UJokerConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USceneComponent* MoveCompo;
    
public:
    AJokerActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void TriggerMovingSound();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void TriggerHitSound();
    

    // Fix for true pure virtual functions not being implemented
};

