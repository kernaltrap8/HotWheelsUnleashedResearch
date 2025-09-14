#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
#include "EIndyTrapBoulderStatus.h"
#include "GameActorServerPooled.h"
#include "IndyTrapBoulderState.h"
#include "IndyTrapBoulder.generated.h"

class AActor;
class UCurveNetworkFollower;
class UIndyTrapConfig;
class UPrimitiveComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class AIndyTrapBoulder : public AGameActorServerPooled {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FBoulderStatusDelegate, EIndyTrapBoulderStatus, OldState, EIndyTrapBoulderStatus, NewState);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoulderStatusDelegate OnStatusChange;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIndyTrapConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MeshComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveNetworkFollower* CurveFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_StateChange, meta=(AllowPrivateAccess=true))
    FIndyTrapBoulderState State;
    
public:
    AIndyTrapBoulder(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_StateChange();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRaceRestart();
    
private:
    UFUNCTION(BlueprintCallable)
    void MeshHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable)
    void MeshBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};

