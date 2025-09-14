#pragma once
#include "CoreMinimal.h"
#include "StartingGridEffectParameters.h"
#include "TimedStartingGridInterval.h"
#include "VehicleStartingGridComponent.h"
#include "VehicleTimedStartingGridComponent.generated.h"

class AGameBaseVehicle;
class AGameSemaphoreActor;
class UArcadeBoostVehicleElement;
class UPhysicsVehicleMovementComponent;
class UStartingGridShakeVehicleElement;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UVehicleTimedStartingGridComponent : public UVehicleStartingGridComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTimedStartingGridInterval> TimeIntervals;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FailShakeDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FStartingGridEffectParameters FailEffectParameters;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameSemaphoreActor* GameSemaphore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* GameVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleMovementComponent* MoveComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UStartingGridShakeVehicleElement* StartingGridShakeElement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SetBoostFuel, meta=(AllowPrivateAccess=true))
    float RepFinalFuel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_RequestFlame, meta=(AllowPrivateAccess=true))
    int32 RepTimeIntervalIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_TurnOffShake, meta=(AllowPrivateAccess=true))
    int32 RepShakeState;
    
public:
    UVehicleTimedStartingGridComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerTurnOffShake();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetBoostFuel(float BoostFuel, int32 TimeIntIndex);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestFlame(int32 TimeIntIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_TurnOffShake();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SetBoostFuel();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_RequestFlame();
    
};

