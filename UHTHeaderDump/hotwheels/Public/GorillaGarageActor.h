#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "ReplayableTopLevelGameObject.h"
#include "GorillaGarageActor.generated.h"

class UBoxComponent;
class UGorillaGarageConfig;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class AGorillaGarageActor : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* LeftDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* RightDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* CollisionCheckArea;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGorillaGarageConfig* Config;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_InitSeed, meta=(AllowPrivateAccess=true))
    int32 Seed;
    
public:
    AGorillaGarageActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetIdleRTPCValue(float RTPCValue);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_InitSeed();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRaceSetup();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnGorillaPunch(bool bIsLeftDoor);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDoorClosed(bool bIsLeftDoor);
    

    // Fix for true pure virtual functions not being implemented
};

