#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=MovementComponent -FallbackName=MovementComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
#include "ETireType.h"
#include "PhysicsVehicleInputRate.h"
#include "PhysicsWheelSetup.h"
#include "SuspensionTravelProperties.h"
#include "Templates/SubclassOf.h"
#include "VehicleActions.h"
#include "PhysicsVehicleMovementComponent.generated.h"

class UIgnitionVehiclePhysicsSetup;
class UInputHandler;
class UPhysicsVehicle;
class UPhysicsVehicleDebugDrawer;
class UPhysicsVehicleWheel;
class UReplicaHandler;
class UTireData;

UCLASS(Blueprintable, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONPHYSICS_API UPhysicsVehicleMovementComponent : public UMovementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleDebugDrawer* PhysicsVehicleDebugDrawer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TimeDilatation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bHasValidPhysicsState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionVehiclePhysicsSetup* VehicleSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhysicsWheelSetup> WheelSetups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTireData* DefaultTireData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSuspensionTravelProperties> SuspensionTravelDirectionProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SuspensionAttachPointBoneNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> HubAttachPointBoneNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> SuspTravelOffsetsFinal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UReplicaHandler> ReplicaHandlerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPhysicsVehicleDebugDrawer> PhysicsVehicleDebugDrawerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceInput;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsAnimationUsingPhysics;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D SteerDeadzone;
    
    UPROPERTY(BlueprintReadWrite, DuplicateTransient, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPhysicsVehicleWheel*> Wheels;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate SteerInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate ThrottleInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate BrakeInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate HandbrakeInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate ClutchInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate WeightLongitudinalInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate WeightLateralInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate RiderPositionInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhysicsVehicleInputRate TuckInInputRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve ThrottleMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve BrakeMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve HandbrakeMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVehicleActions InputActions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ETireType TireType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReplicaHandler* ReplicaHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInputHandler* InputHandler;
    
public:
    UPhysicsVehicleMovementComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetWheelRotationSpeed(int32 WheelIndex, float WheelRotationSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetWeightLongitudinalInput(float Weight);
    
    UFUNCTION(BlueprintCallable)
    void SetWeightLateralInput(float Weight);
    
    UFUNCTION(BlueprintCallable)
    void SetTuckInInput(float TuckIn);
    
    UFUNCTION(BlueprintCallable)
    void SetThrottleInput(float Throttle);
    
    UFUNCTION(BlueprintCallable)
    void SetTargetGear(int32 GearNum, bool bImmediate);
    
    UFUNCTION(BlueprintCallable)
    void SetSteeringInput(float Steering);
    
    UFUNCTION(BlueprintCallable)
    void SetSimulationEnabled(bool InEnabled, bool InResetVehicle);
    
    UFUNCTION(BlueprintCallable)
    void SetRiderPositionInput(float Position);
    
    UFUNCTION(BlueprintCallable)
    void SetInputActions(const FVehicleActions& VehicleActions);
    
    UFUNCTION(BlueprintCallable)
    void SetHandbrakeInput(float HandBrake);
    
    UFUNCTION(BlueprintCallable)
    void SetGearUp(bool bNewGearUp);
    
    UFUNCTION(BlueprintCallable)
    void SetGearInput(int32 Gear);
    
    UFUNCTION(BlueprintCallable)
    void SetGearDown(bool bNewGearDown);
    
    UFUNCTION(BlueprintCallable)
    void SetExtraAxis3(float AxisValue);
    
    UFUNCTION(BlueprintCallable)
    void SetExtraAxis2(float AxisValue);
    
    UFUNCTION(BlueprintCallable)
    void SetExtraAxis1(float AxisValue);
    
    UFUNCTION(BlueprintCallable)
    void SetExtra3(bool bExtra3);
    
    UFUNCTION(BlueprintCallable)
    void SetExtra2(bool bExtra2);
    
    UFUNCTION(BlueprintCallable)
    void SetExtra1(bool bExtra1);
    
    UFUNCTION(BlueprintCallable)
    void SetEngineRotationSpeed(float EngineRotationSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentGear(int32 GearNum);
    
    UFUNCTION(BlueprintCallable)
    void SetClutchInput(float Clutch);
    
    UFUNCTION(BlueprintCallable)
    void SetBrakeInput(float Brake);
    
protected:
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerUpdateReplicatedStateBuffer(const TArray<uint8>& Buffer, float WorldTime);
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetInputActions();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOnGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNearGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWheelRotationSpeed(int32 WheelIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWeightLongitudinalInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWeightLateralInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTuckInInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetThrottleInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSuspensionTravel(int32 SuspensionIdx) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSuspensionSpeed(int32 SuspensionIdx) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSteeringInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRiderPositionInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNormalizedDistanceFromGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVehicleActions GetInputActions() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHandbrakeInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetGearUp() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetGearInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetGearDown() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExtraAxis3() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExtraAxis2() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExtraAxis1() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetExtra3() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetExtra2() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetExtra1() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetEngineRotationSpeed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDistanceFromGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentGear() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetClutchInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBrakeInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreAllWheelsOnGround() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreAllWheelsNearGround() const;
    
};

