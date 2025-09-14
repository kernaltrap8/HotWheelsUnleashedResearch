#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsVehicleMovementComponent -FallbackName=PhysicsVehicleMovementComponent
#include "AligningTorqueProperties.h"
#include "IgnitionFollower.h"
#include "IgnitionVehicleMovementComponent.generated.h"

class UIgnitionRidingHelps;
class UPhysicsVehicleWheel;
class UTuningComponent;

UCLASS(Blueprintable, ClassGroup=Custom, Config=Engine, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVehicleMovementComponent : public UPhysicsVehicleMovementComponent, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaterDragMaxLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAligningTorqueProperties AligningTorqueProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionRidingHelps*> RidingHelpsArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionFollower HelpFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpCurveThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpAnticipation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableHelpOnlyGrounded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpAngularAccelerationRollWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpAngularAccelerationPitchWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpAngularAccelerationYawWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpFollowerLinearAccelerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HelpFollowerAngularAccelerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D HelpFollowerSpeedRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseSuspensionSweeps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableSweepsOnlyForLocalPlayer;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bSaveFullState;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector AccelerationApproximation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector LocalAccelerationApproximation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float AligningTorque;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool IsConstrained;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTuningComponent* TuningComponent;
    
public:
    UIgnitionVehicleMovementComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ResetVehicle();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLimiterReached() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPhysicsVehicleWheel* GetWheel(int32 WheelIdx) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWeightLongitudinalAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWeightLateralAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetThrottleAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSteerAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRiderPositionAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalWeightLongitudinalAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalWeightLateralAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalThrottleAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalSteerAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalRiderPositionAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalHandbrakeAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetOriginalGearUpAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetOriginalGearDownAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalClutchAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOriginalBrakeAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHandbrakeAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetGearUpAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetGearDownAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetClutchAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBrakeAction() const;
    
    UFUNCTION(BlueprintCallable)
    void ForceVehicleVelocity(const FVector& LinearVelocity, const FVector& AngularVelocity, bool bAlignTransmissionSpeed);
    
    UFUNCTION(BlueprintCallable)
    void ChangeWheelShapeSize(int32 WheelIdx, float ShapeRadius, float ShapeWidth, float TrackSize);
    

    // Fix for true pure virtual functions not being implemented
};

