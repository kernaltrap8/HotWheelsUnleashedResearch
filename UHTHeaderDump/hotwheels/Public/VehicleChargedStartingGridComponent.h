#pragma once
#include "CoreMinimal.h"
#include "ChargedStartingGridBarConfiguration.h"
#include "StartingGridEffectParameters.h"
#include "VehicleStartingGridComponent.h"
#include "VehicleChargedStartingGridComponent.generated.h"

class AGameBaseVehicle;
class AGameSemaphoreActor;
class UPhysicsVehicleMovementComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UVehicleChargedStartingGridComponent : public UVehicleStartingGridComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SmallFlameDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FStartingGridEffectParameters SmallFlameParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TotalBarCharge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InitialBarCharge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FChargedStartingGridBarConfiguration> BarConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameSemaphoreActor* GameSemaphore;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* GameVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleMovementComponent* MovementComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_RequestSmallFlame, meta=(AllowPrivateAccess=true))
    bool bSmallFlameRequested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_RequestBoost, meta=(AllowPrivateAccess=true))
    float FinalBarPercentage;
    
public:
    UVehicleChargedStartingGridComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void TurnOffSmallFlame();
    
    UFUNCTION(BlueprintCallable)
    void TurnOffBoost();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestSmallFlame();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestBoost(float BarPercentage);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_RequestSmallFlame();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_RequestBoost();
    
};

