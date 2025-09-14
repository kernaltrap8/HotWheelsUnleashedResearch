#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Pawn -FallbackName=Pawn
#include "ReplicatedVehicle.h"
#include "PhysicsVehiclePawn.generated.h"

class UIgnitionSkeletalMeshComponent;
class UPhysicsVehicleMovementComponent;

UCLASS(Blueprintable)
class IGNITIONPHYSICS_API APhysicsVehiclePawn : public APawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_ReplicatedVehicle, meta=(AllowPrivateAccess=true))
    FReplicatedVehicle ReplicatedVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleMovementComponent* PhysicsVehicleMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ClientNetUpdateFrequency;
    
    APhysicsVehiclePawn(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Exec)
    void UpdateVehiclePhysicsSetup();
    
    UFUNCTION(BlueprintCallable)
    void SetChassisCollisions(TEnumAsByte<ECollisionChannel> Channel, bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ReplicatedVehicle();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Net_SetChassisCollisions(TEnumAsByte<ECollisionChannel> Channel, bool Enabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPossessedByPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPossessedByAI() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNetworkSimulated() const;
    
};

