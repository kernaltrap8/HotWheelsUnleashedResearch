#ifndef UE4SS_SDK_ignitionphysics_HPP
#define UE4SS_SDK_ignitionphysics_HPP

#include "ignitionphysics_enums.hpp"

struct FAerodynamicData
{
    float DragCoefficient;                                                            // 0x0000 (size: 0x4)
    float WaterDragCoefficient;                                                       // 0x0004 (size: 0x4)
    float MaxNormalizedTireLoadForRollingResistance;                                  // 0x0008 (size: 0x4)
    TArray<FWingData> Wings;                                                          // 0x0010 (size: 0x10)
    float SlipstreamScale;                                                            // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FAppliedForce
{
}; // Size: 0x24

struct FAppliedTorque
{
}; // Size: 0x14

struct FAxisFilterProperties
{
    float Time;                                                                       // 0x0000 (size: 0x4)
    float K;                                                                          // 0x0004 (size: 0x4)
    float Damp;                                                                       // 0x0008 (size: 0x4)
    float Acceleration;                                                               // 0x000C (size: 0x4)
    float AccelerationTime;                                                           // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FBackfireOnGearSwitchParameters
{
    bool bIsEnabled;                                                                  // 0x0000 (size: 0x1)
    float MaxNormalizedRpm;                                                           // 0x0004 (size: 0x4)
    float MinNormalizedRpm;                                                           // 0x0008 (size: 0x4)
    float MaxIntensity;                                                               // 0x000C (size: 0x4)
    float MinIntesity;                                                                // 0x0010 (size: 0x4)
    float OccurenceProbability;                                                       // 0x0014 (size: 0x4)
    int32 MinRequiredGear;                                                            // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FBikeLeanComponent
{
    FVector2D ReferenceWeightRange;                                                   // 0x0000 (size: 0x8)
    FVector2D ReferenceTensorXRange;                                                  // 0x0008 (size: 0x8)
    FVector2D LeanDampMultiplierRange;                                                // 0x0010 (size: 0x8)
    float LeanDampMultiplier;                                                         // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FBrakeData
{
    float BrakeForce;                                                                 // 0x0000 (size: 0x4)
    float HandbrakeForce;                                                             // 0x0004 (size: 0x4)
    float BrakeBalance;                                                               // 0x0008 (size: 0x4)
    FRuntimeFloatCurve BrakeMapping;                                                  // 0x0010 (size: 0x88)
    FRuntimeFloatCurve HandbrakeMapping;                                              // 0x0098 (size: 0x88)
    FBrakeDiscData FrontDisc;                                                         // 0x0120 (size: 0xB0)
    FBrakeDiscData RearDisc;                                                          // 0x01D0 (size: 0xB0)

}; // Size: 0x280

struct FBrakeDiscData
{
    float DiscSurface;                                                                // 0x0000 (size: 0x4)
    float BrakeDiscMass;                                                              // 0x0004 (size: 0x4)
    float OptimalDiscTemperature;                                                     // 0x0008 (size: 0x4)
    float MaxDiscTemperature;                                                         // 0x000C (size: 0x4)
    float MinDiscTemperature;                                                         // 0x0010 (size: 0x4)
    float MinIncandescenceDiscTemperature;                                            // 0x0014 (size: 0x4)
    float DiscHeatingPercentage;                                                      // 0x0018 (size: 0x4)
    float DissipationMultiplier;                                                      // 0x001C (size: 0x4)
    float EfficiencyLimit;                                                            // 0x0020 (size: 0x4)
    FRuntimeFloatCurve DiscTemperatureToEfficiency;                                   // 0x0028 (size: 0x88)

}; // Size: 0xB0

struct FChassisData
{
    float Gravity;                                                                    // 0x0000 (size: 0x4)
    float Mass;                                                                       // 0x0004 (size: 0x4)
    float LinearDamping;                                                              // 0x0008 (size: 0x4)
    float AngularDamping;                                                             // 0x000C (size: 0x4)
    float MaxAngularSpeed;                                                            // 0x0010 (size: 0x4)
    float WeightBalance;                                                              // 0x0014 (size: 0x4)
    FVector CGPosition;                                                               // 0x0018 (size: 0xC)
    FVector InertiaTensorScale;                                                       // 0x0024 (size: 0xC)
    float ChassisRestOffeset;                                                         // 0x0030 (size: 0x4)
    float ChassisContactOffset;                                                       // 0x0034 (size: 0x4)
    bool bAdjustShapeScale;                                                           // 0x0038 (size: 0x1)
    float ShapeScaleMultiplier;                                                       // 0x003C (size: 0x4)
    bool bAdjustShapeHeight;                                                          // 0x0040 (size: 0x1)
    EWheelShapeType WheelShapeType;                                                   // 0x0041 (size: 0x1)
    float WheelShapeScaleMultiplier;                                                  // 0x0044 (size: 0x4)
    ERiderShapeType RiderShapeType;                                                   // 0x0048 (size: 0x1)
    FVector RiderShapePosition;                                                       // 0x004C (size: 0xC)
    FRotator RiderShapeRotation;                                                      // 0x0058 (size: 0xC)
    float RiderSphereRadius;                                                          // 0x0064 (size: 0x4)
    float RiderCapsuleRadius;                                                         // 0x0068 (size: 0x4)
    float RiderCapsuleHalfHeight;                                                     // 0x006C (size: 0x4)
    float RiderRestOffeset;                                                           // 0x0070 (size: 0x4)
    float RiderContactOffset;                                                         // 0x0074 (size: 0x4)
    float StoppedSpeedThreshold;                                                      // 0x0078 (size: 0x4)
    float StoppedVerticalSpeedThreshold;                                              // 0x007C (size: 0x4)
    float StoppedAngularSpeedThreshold;                                               // 0x0080 (size: 0x4)
    float StoppedProjAngularSpeedThreshold;                                           // 0x0084 (size: 0x4)
    float LowSpeedConstraintWheelNearGroundThreshold;                                 // 0x0088 (size: 0x4)
    int32 PositionSolverIterationCount;                                               // 0x008C (size: 0x4)
    int32 VelocitySolverIterationCount;                                               // 0x0090 (size: 0x4)

}; // Size: 0x94

struct FClampedRangeTranslator
{
    FVector2D InputRange;                                                             // 0x0000 (size: 0x8)
    FVector2D OutputRange;                                                            // 0x0008 (size: 0x8)
    FRuntimeFloatCurve Curve;                                                         // 0x0010 (size: 0x88)
    bool UseAbsoluteValue;                                                            // 0x0098 (size: 0x1)

}; // Size: 0xA0

struct FClutchFeathering
{
    bool bEnable;                                                                     // 0x0000 (size: 0x1)
    float ClutchFeatheringMaxRPMFactor;                                               // 0x0004 (size: 0x4)
    float ClutchFeatheringPeakTorqueRPMFactor;                                        // 0x0008 (size: 0x4)
    float ClutchFeatheringTargetRPMTolerance;                                         // 0x000C (size: 0x4)
    float ClutchFeatheringTargetRPMExitTolerance;                                     // 0x0010 (size: 0x4)
    float ClutchFeatheringThrottleCap;                                                // 0x0014 (size: 0x4)
    float ClutchFeatheringMinSlip;                                                    // 0x0018 (size: 0x4)
    float ClutchFeatheringDeltaTime;                                                  // 0x001C (size: 0x4)
    float ClutchFeatheringRPMRaiseFactor;                                             // 0x0020 (size: 0x4)
    float ClutchFeatheringClutchReleaseFactor;                                        // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FDecayData
{
    int32 NumTireSections;                                                            // 0x0000 (size: 0x4)
    float TireSectionsDependency;                                                     // 0x0004 (size: 0x4)
    float TireSectionsAngleRad;                                                       // 0x0008 (size: 0x4)
    float TireSectionsHeatTransfer;                                                   // 0x000C (size: 0x4)
    float Spess;                                                                      // 0x0010 (size: 0x4)
    float SpessLimit;                                                                 // 0x0014 (size: 0x4)
    float EfficiencyLimit;                                                            // 0x0018 (size: 0x4)
    float Temperature;                                                                // 0x001C (size: 0x4)
    float AsphaltTemperatureImportance;                                               // 0x0020 (size: 0x4)
    float MaxTemperature;                                                             // 0x0024 (size: 0x4)
    float StaticTemperatureCoef;                                                      // 0x0028 (size: 0x4)
    float DynamicTemperatureCoef;                                                     // 0x002C (size: 0x4)
    float LongSlipToTemperatureCoef;                                                  // 0x0030 (size: 0x4)
    float LatSlipToTemperatureCoef;                                                   // 0x0034 (size: 0x4)
    float RollingResistanceToTemperatureCoef;                                         // 0x0038 (size: 0x4)
    float NominalWearDecayLength;                                                     // 0x003C (size: 0x4)
    FRuntimeFloatCurve TemperatureToWearCoefficientCurve;                             // 0x0040 (size: 0x88)
    FRuntimeFloatCurve WearToEfficiencyCurve;                                         // 0x00C8 (size: 0x88)
    FRuntimeFloatCurve TemperatureToEfficiencyCurve;                                  // 0x0150 (size: 0x88)

}; // Size: 0x1D8

struct FDifferentialData
{
    TEnumAsByte<EVehicleDifferential::Type> DifferentialType;                         // 0x0000 (size: 0x1)
    float FrontRearSplit;                                                             // 0x0004 (size: 0x4)
    float FrontLeftRightSplit;                                                        // 0x0008 (size: 0x4)
    float RearLeftRightSplit;                                                         // 0x000C (size: 0x4)
    float CentreBias;                                                                 // 0x0010 (size: 0x4)
    float FrontBias;                                                                  // 0x0014 (size: 0x4)
    float RearBias;                                                                   // 0x0018 (size: 0x4)
    float CentrePreload;                                                              // 0x001C (size: 0x4)
    float CentrePowerLock;                                                            // 0x0020 (size: 0x4)
    float CentreCoastLock;                                                            // 0x0024 (size: 0x4)
    float FrontPreload;                                                               // 0x0028 (size: 0x4)
    float FrontPowerLock;                                                             // 0x002C (size: 0x4)
    float FrontCoastLock;                                                             // 0x0030 (size: 0x4)
    float RearPreload;                                                                // 0x0034 (size: 0x4)
    float RearPowerLock;                                                              // 0x0038 (size: 0x4)
    float RearCoastLock;                                                              // 0x003C (size: 0x4)

}; // Size: 0x40

struct FEngineBrakeMultipliers
{
    float EngineFrictionPeakTorqueMultiplier;                                         // 0x0000 (size: 0x4)
    float EngineBrakeReductionFactorMultiplier;                                       // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FEngineData
{
    float PeakTorque;                                                                 // 0x0000 (size: 0x4)
    float PeakTorqueLimit;                                                            // 0x0004 (size: 0x4)
    FRuntimeFloatCurve TorqueCurve;                                                   // 0x0008 (size: 0x88)
    float MOI;                                                                        // 0x0090 (size: 0x4)
    float EngineFrictionPeakTorque;                                                   // 0x0094 (size: 0x4)
    float FrictionPeakTorqueLimit;                                                    // 0x0098 (size: 0x4)
    float EngineBrakeReductionFactor;                                                 // 0x009C (size: 0x4)
    bool bLerpEngineFrictionSettings;                                                 // 0x00A0 (size: 0x1)
    TArray<FEngineBrakeMultipliers> EngineFrictionSettings;                           // 0x00A8 (size: 0x10)
    float EngineFrictionLeanFactor;                                                   // 0x00B8 (size: 0x4)
    float EngineBrakeReductionLeanFactor;                                             // 0x00BC (size: 0x4)
    float EngineBrakeLeanLinearity;                                                   // 0x00C0 (size: 0x4)
    FRuntimeFloatCurve EngineFrictionCurve;                                           // 0x00C8 (size: 0x88)
    bool NormalizeEngineFrictionCurveDomain;                                          // 0x0150 (size: 0x1)
    float ZeroTorqueThrottle;                                                         // 0x0154 (size: 0x4)
    bool UseDeprecatedThrottleLinearity;                                              // 0x0158 (size: 0x1)
    float MinRPM;                                                                     // 0x015C (size: 0x4)
    float MaxRPM;                                                                     // 0x0160 (size: 0x4)
    float MinRPMLimit;                                                                // 0x0164 (size: 0x4)
    bool LimiterCutsFuelInjection;                                                    // 0x0168 (size: 0x1)
    float ThrottleAtMinimum;                                                          // 0x016C (size: 0x4)
    bool bIsSingleSpeed;                                                              // 0x0170 (size: 0x1)
    FRuntimeFloatCurve ThrottleMapping;                                               // 0x0178 (size: 0x88)
    FVector EngineToChassisTorqueFactor;                                              // 0x0200 (size: 0xC)
    TArray<FEngineLimiterData> EngineLimiter;                                         // 0x0210 (size: 0x10)

}; // Size: 0x220

struct FEngineLimiter
{
    bool bLimiterReached;                                                             // 0x0000 (size: 0x1)
    float TimeOverLimiter;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x30

struct FEngineLimiterData
{
    float MaxRPMScale;                                                                // 0x0000 (size: 0x4)
    bool bLimitSpeed;                                                                 // 0x0004 (size: 0x1)
    float MaxSpeed;                                                                   // 0x0008 (size: 0x4)
    bool bIsModulatorActive;                                                          // 0x000C (size: 0x1)
    FFadingOutModulatorTuning LimiterModulatorTuning;                                 // 0x0010 (size: 0x14)
    bool bEnableFakeAudio;                                                            // 0x0024 (size: 0x1)
    float Percentage;                                                                 // 0x0028 (size: 0x4)
    float Frequency;                                                                  // 0x002C (size: 0x4)

}; // Size: 0x30

struct FFadingOutModulator : public FFadingOutModulatorTuning
{
    float Value;                                                                      // 0x0014 (size: 0x4)
    float ElapsedTime;                                                                // 0x0018 (size: 0x4)
    bool bSpike;                                                                      // 0x001C (size: 0x1)

}; // Size: 0x20

struct FFadingOutModulatorTuning
{
    FVector2D DurationRange;                                                          // 0x0000 (size: 0x8)
    float FadeOutSpeed;                                                               // 0x0008 (size: 0x4)
    ETrendType FadeOutTrend;                                                          // 0x000C (size: 0x1)
    float FadeOutExponent;                                                            // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FGearChangePoints
{
    float ChangeUp;                                                                   // 0x0000 (size: 0x4)
    float ChangeDown;                                                                 // 0x0004 (size: 0x4)
    float ChangeUpWithThrottle;                                                       // 0x0008 (size: 0x4)
    float ChangeDownWithThrottle;                                                     // 0x000C (size: 0x4)
    float ManualChangeDownLimit;                                                      // 0x0010 (size: 0x4)
    float ChangeUpTolerance;                                                          // 0x0014 (size: 0x4)
    float ChangeDownTolerance;                                                        // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FGearData
{
    float Ratio;                                                                      // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FInputHandlerTransmissionSettings
{
    bool bAutomaticGearChangePoints;                                                  // 0x0000 (size: 0x1)
    TArray<FGearChangePoints> GearChangePoints;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FPhysicsElementPreset
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<class TSubclassOf<UPhysicsElement>> Classes;                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FPhysicsVehicleFixCollisionParams
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FVector2D SpeedToInvInertiaRange;                                                 // 0x0010 (size: 0x8)
    FVector2D AngSpeedToInvInertiaRange;                                              // 0x0018 (size: 0x8)
    float FixedInvInertiaScale;                                                       // 0x0020 (size: 0x4)
    FVector2D SpeedToInvMassRange;                                                    // 0x0024 (size: 0x8)
    float FixedInvMassScale;                                                          // 0x002C (size: 0x4)
    float OverrideMaxForwardDotNormal;                                                // 0x0030 (size: 0x4)
    float OverrideRestitution;                                                        // 0x0034 (size: 0x4)
    float OverrideFriction;                                                           // 0x0038 (size: 0x4)
    float FrictionIncrease;                                                           // 0x003C (size: 0x4)
    FVector2D FrictionIncreaseCosAlphaRange;                                          // 0x0040 (size: 0x8)
    EPhysicsVehicleFixCollisionSpeedMode SpeedMode;                                   // 0x0048 (size: 0x1)
    FVector2D SpeedToMaxImpulseFactor;                                                // 0x004C (size: 0x8)
    float MaxImpulseFactor;                                                           // 0x0054 (size: 0x4)

}; // Size: 0x58

struct FPhysicsVehicleInputRate
{
    float RiseRate;                                                                   // 0x0000 (size: 0x4)
    float FallRate;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FPhysicsVehicleTireModelData : public FTableRowBase
{
    TEnumAsByte<EPhysicalSurface> Surface;                                            // 0x0008 (size: 0x1)
    bool Wet;                                                                         // 0x0009 (size: 0x1)

}; // Size: 0x10

struct FPhysicsWheelSetup
{
    TSubclassOf<class UPhysicsVehicleWheel> WheelClass;                               // 0x0000 (size: 0x8)
    FName BoneName;                                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FRakeTrailData
{
    float Rake;                                                                       // 0x0000 (size: 0x4)
    float Trail;                                                                      // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FReplicatedVehicle
{
    TArray<uint8> ReplicatedStateBuffer;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FRiderComponent
{
    bool SimulateRider;                                                               // 0x0000 (size: 0x1)
    FVector COMOffset;                                                                // 0x0004 (size: 0xC)
    bool bCorrectCOMOffsetWithGravity;                                                // 0x0010 (size: 0x1)
    ERiderVisualTransform VisualTransform;                                            // 0x0011 (size: 0x1)
    FRuntimeFloatCurve PitchCurve;                                                    // 0x0018 (size: 0x88)
    float InheritTargetLean;                                                          // 0x00A0 (size: 0x4)
    float InheritVelocityPitch;                                                       // 0x00A4 (size: 0x4)
    float InheritVelocityYaw;                                                         // 0x00A8 (size: 0x4)
    float InheritVelocityYawLookAhead;                                                // 0x00AC (size: 0x4)
    FRotator InheritRotationLimit;                                                    // 0x00B0 (size: 0xC)
    float SaddleHeight;                                                               // 0x00BC (size: 0x4)
    FVector BaseOffset;                                                               // 0x00C0 (size: 0xC)
    FVector ForwardOffset;                                                            // 0x00CC (size: 0xC)
    FVector BackwardOffset;                                                           // 0x00D8 (size: 0xC)
    FVector LateralOffset;                                                            // 0x00E4 (size: 0xC)
    FVector StoppedForwardOffset;                                                     // 0x00F0 (size: 0xC)
    FVector StoppedBackwardOffset;                                                    // 0x00FC (size: 0xC)
    FVector StoppedLateralOffset;                                                     // 0x0108 (size: 0xC)
    float StoppedSpeed;                                                               // 0x0114 (size: 0x4)
    float WeightInfluence;                                                            // 0x0118 (size: 0x4)
    float LeanInfluence;                                                              // 0x011C (size: 0x4)
    float Mass;                                                                       // 0x0120 (size: 0x4)
    FVector InertiaTensorScale;                                                       // 0x0124 (size: 0xC)
    FVector TorqueAppliedOnBikeMultiplier;                                            // 0x0130 (size: 0xC)
    float RiderK;                                                                     // 0x013C (size: 0x4)
    float RiderDamp;                                                                  // 0x0140 (size: 0x4)
    float RiderAngularK;                                                              // 0x0144 (size: 0x4)
    float RiderAngularDamp;                                                           // 0x0148 (size: 0x4)
    float RiderAngularDampChassisFactor;                                              // 0x014C (size: 0x4)
    bool bUseNewRiderDelta;                                                           // 0x0150 (size: 0x1)
    float BikeVelocityAlignmentFactor;                                                // 0x0154 (size: 0x4)
    bool TorqueBasedMovement;                                                         // 0x0158 (size: 0x1)
    FRuntimeFloatCurve DragCurve;                                                     // 0x0160 (size: 0x88)
    FRuntimeFloatCurve DragScaleCurve;                                                // 0x01E8 (size: 0x88)
    float DragScale;                                                                  // 0x0270 (size: 0x4)
    FTransform Transform;                                                             // 0x0280 (size: 0x30)
    FTransform TargetTransform;                                                       // 0x02B0 (size: 0x30)
    bool bUseChassisTargetTransform;                                                  // 0x02E0 (size: 0x1)
    FTransform ChassisTargetTransform;                                                // 0x02F0 (size: 0x30)
    FVector Offset;                                                                   // 0x0320 (size: 0xC)
    FVector Velocity;                                                                 // 0x032C (size: 0xC)
    FVector AngularVelocity;                                                          // 0x0338 (size: 0xC)
    FVector Force;                                                                    // 0x0344 (size: 0xC)
    FVector Torque;                                                                   // 0x0350 (size: 0xC)
    FVector DragForce;                                                                // 0x035C (size: 0xC)
    float ForceMagnitude;                                                             // 0x0368 (size: 0x4)
    float HorizontalForceMagnitude;                                                   // 0x036C (size: 0x4)
    float VerticalForceMagnitude;                                                     // 0x0370 (size: 0x4)
    class UPhysicsVehicle* Vehicle;                                                   // 0x0378 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0380 (size: 0x8)

}; // Size: 0x440

struct FRiderFootworkComponent
{
    FVector2D KickSpeedThresholds;                                                    // 0x0000 (size: 0x8)
    float KickRearSlipThreshold;                                                      // 0x0008 (size: 0x4)
    float KickLeanThreshold;                                                          // 0x000C (size: 0x4)
    float KickThrottleThreshold;                                                      // 0x0010 (size: 0x4)
    float KickForceIntensity;                                                         // 0x0014 (size: 0x4)
    float KickDirectionFactor;                                                        // 0x0018 (size: 0x4)
    FVector2D KickForceTimeRange;                                                     // 0x001C (size: 0x8)
    float KickDuration;                                                               // 0x0024 (size: 0x4)
    float PivotSpeedThreshold;                                                        // 0x0028 (size: 0x4)
    float PivotThrottleThreshold;                                                     // 0x002C (size: 0x4)
    float PivotLateralWeightThreshold;                                                // 0x0030 (size: 0x4)
    float PivotLateralDistance;                                                       // 0x0034 (size: 0x4)
    float PivotInterveningFactorEngageSpeed;                                          // 0x0038 (size: 0x4)
    float KickIntensity;                                                              // 0x003C (size: 0x4)
    float KickElapsedTime;                                                            // 0x0040 (size: 0x4)
    float KickSide;                                                                   // 0x0044 (size: 0x4)
    float PivotInterveningFactor;                                                     // 0x0048 (size: 0x4)
    float PivotSide;                                                                  // 0x004C (size: 0x4)

}; // Size: 0x58

struct FRiderHelpInterventionData : public FVehicleElementInterventionData
{
    EInterventionType Type;                                                           // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FRigidBodyComponent
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)
    FVector ForceToApply;                                                             // 0x0030 (size: 0xC)
    FVector TorqueToApply;                                                            // 0x003C (size: 0xC)
    FVector Velocity;                                                                 // 0x0048 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x0054 (size: 0xC)
    float Gravity;                                                                    // 0x0060 (size: 0x4)
    float Mass;                                                                       // 0x0064 (size: 0x4)

}; // Size: 0xE0

struct FSemiActiveSuspension
{
    float DamperMultiplier;                                                           // 0x0000 (size: 0x4)

}; // Size: 0x10

struct FSemiActiveSuspensionData
{
    bool bEnableSkyhookControl;                                                       // 0x0000 (size: 0x1)
    float SkyhookControlDamper;                                                       // 0x0004 (size: 0x4)
    FVector2D SkyhookControlDamperMultiplierRange;                                    // 0x0008 (size: 0x8)
    bool bEnableThrottleControl;                                                      // 0x0010 (size: 0x1)
    FVector2D ThrottleControlInputRange;                                              // 0x0014 (size: 0x8)
    FVector2D ThrottleControlBumpDamperMultiplierRange;                               // 0x001C (size: 0x8)
    FVector2D ThrottleControlReboundDamperMultiplierRange;                            // 0x0024 (size: 0x8)
    bool bEnableBrakeControl;                                                         // 0x002C (size: 0x1)
    FVector2D BrakeControlInputRange;                                                 // 0x0030 (size: 0x8)
    FVector2D BrakeControlBumpDamperMultiplierRange;                                  // 0x0038 (size: 0x8)
    FVector2D BrakeControlReboundDamperMultiplierRange;                               // 0x0040 (size: 0x8)
    bool bEnableLeanControl;                                                          // 0x0048 (size: 0x1)
    FVector2D LeanControlInputRange;                                                  // 0x004C (size: 0x8)
    FVector2D LeanControlBumpDamperMultiplierRange;                                   // 0x0054 (size: 0x8)
    FVector2D LeanControlReboundDamperMultiplierRange;                                // 0x005C (size: 0x8)

}; // Size: 0x64

struct FSkeletonData
{
    bool bOverrideSkeletonData;                                                       // 0x0000 (size: 0x1)
    float OverrideWheelBase;                                                          // 0x0004 (size: 0x4)
    float OverrideTrack;                                                              // 0x0008 (size: 0x4)
    TArray<FVector> WheelRestingOffsetsOverride;                                      // 0x0010 (size: 0x10)
    TArray<FRakeTrailData> RakeTrailOverride;                                         // 0x0020 (size: 0x10)
    TArray<FVector> SuspTravelDirectionsOverride;                                     // 0x0030 (size: 0x10)
    TArray<FVector> SuspTireToHandleOverride;                                         // 0x0040 (size: 0x10)
    TArray<float> SuspTravelOffsets;                                                  // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FSteerData
{
    float AckermannAccuracy;                                                          // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FSuspensionData
{
    float MaxCompression;                                                             // 0x0000 (size: 0x4)
    float RestCompressionOffset;                                                      // 0x0004 (size: 0x4)
    float SpringStrength;                                                             // 0x0008 (size: 0x4)
    float SpringMaxSpeed;                                                             // 0x000C (size: 0x4)
    float LinearSpringCompressionRatio;                                               // 0x0010 (size: 0x4)
    float ProgressiveSpringFactor;                                                    // 0x0014 (size: 0x4)
    float ProgressiveSpringLinearity;                                                 // 0x0018 (size: 0x4)
    float TractionInfluenceOnLoad;                                                    // 0x001C (size: 0x4)
    FClampedRangeTranslator TractionInfluenceOnLoadCompressionFactor;                 // 0x0020 (size: 0xA0)
    float SpringConstraintTolerance;                                                  // 0x00C0 (size: 0x4)
    float SpringConstraintAdditionalVelocity;                                         // 0x00C4 (size: 0x4)
    bool LimitSpringForce;                                                            // 0x00C8 (size: 0x1)
    bool CompressionSpeedBasedOnContactPlane;                                         // 0x00C9 (size: 0x1)
    float HitNormalLimit;                                                             // 0x00CC (size: 0x4)
    float AntiRollBarSpringStrength;                                                  // 0x00D0 (size: 0x4)
    float DamperSlowBump;                                                             // 0x00D4 (size: 0x4)
    float DamperFastBump;                                                             // 0x00D8 (size: 0x4)
    float DamperFastBumpThreshold;                                                    // 0x00DC (size: 0x4)
    float DamperSlowRebound;                                                          // 0x00E0 (size: 0x4)
    float DamperFastRebound;                                                          // 0x00E4 (size: 0x4)
    float DamperFastReboundThreshold;                                                 // 0x00E8 (size: 0x4)
    float CamberAtRest;                                                               // 0x00EC (size: 0x4)
    float CamberAtMaxCompression;                                                     // 0x00F0 (size: 0x4)
    float CamberAtMaxExtension;                                                       // 0x00F4 (size: 0x4)
    float ToeAngle;                                                                   // 0x00F8 (size: 0x4)
    FSemiActiveSuspensionData SemiActiveSuspension;                                   // 0x00FC (size: 0x64)
    float RayCastLength;                                                              // 0x0160 (size: 0x4)
    bool bAdaptRayCastToFlatGround;                                                   // 0x0164 (size: 0x1)
    bool bApplyAnalyticSolution;                                                      // 0x0165 (size: 0x1)
    bool bApplyEulerSolution;                                                         // 0x0166 (size: 0x1)
    TArray<FWingData> Wings;                                                          // 0x0168 (size: 0x10)

}; // Size: 0x178

struct FSuspensionTravelProperties
{
    FName SuspensionAttachPointSocketName;                                            // 0x0000 (size: 0x8)
    FName HubAttachPointSocketName;                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FTireModelData : public FPhysicsVehicleTireModelData
{
    float A0;                                                                         // 0x0010 (size: 0x4)
    float A1;                                                                         // 0x0014 (size: 0x4)
    float A2;                                                                         // 0x0018 (size: 0x4)
    float A3;                                                                         // 0x001C (size: 0x4)
    float A4;                                                                         // 0x0020 (size: 0x4)
    float A5;                                                                         // 0x0024 (size: 0x4)
    float A6;                                                                         // 0x0028 (size: 0x4)
    float A7;                                                                         // 0x002C (size: 0x4)
    float A8;                                                                         // 0x0030 (size: 0x4)
    float A9;                                                                         // 0x0034 (size: 0x4)
    float A10;                                                                        // 0x0038 (size: 0x4)
    float A111;                                                                       // 0x003C (size: 0x4)
    float A112;                                                                       // 0x0040 (size: 0x4)
    float A12;                                                                        // 0x0044 (size: 0x4)
    float A13;                                                                        // 0x0048 (size: 0x4)
    float B0;                                                                         // 0x004C (size: 0x4)
    float B1;                                                                         // 0x0050 (size: 0x4)
    float B2;                                                                         // 0x0054 (size: 0x4)
    float B3;                                                                         // 0x0058 (size: 0x4)
    float B4;                                                                         // 0x005C (size: 0x4)
    float B5;                                                                         // 0x0060 (size: 0x4)
    float B6;                                                                         // 0x0064 (size: 0x4)
    float B7;                                                                         // 0x0068 (size: 0x4)
    float B8;                                                                         // 0x006C (size: 0x4)
    float B9;                                                                         // 0x0070 (size: 0x4)
    float B10;                                                                        // 0x0074 (size: 0x4)
    float C0;                                                                         // 0x0078 (size: 0x4)
    float C1;                                                                         // 0x007C (size: 0x4)
    float C2;                                                                         // 0x0080 (size: 0x4)
    float C3;                                                                         // 0x0084 (size: 0x4)
    float C4;                                                                         // 0x0088 (size: 0x4)
    float C5;                                                                         // 0x008C (size: 0x4)
    float C6;                                                                         // 0x0090 (size: 0x4)
    float C7;                                                                         // 0x0094 (size: 0x4)
    float C8;                                                                         // 0x0098 (size: 0x4)
    float C9;                                                                         // 0x009C (size: 0x4)
    float C10;                                                                        // 0x00A0 (size: 0x4)
    float C11;                                                                        // 0x00A4 (size: 0x4)
    float C12;                                                                        // 0x00A8 (size: 0x4)
    float C13;                                                                        // 0x00AC (size: 0x4)
    float C14;                                                                        // 0x00B0 (size: 0x4)
    float C15;                                                                        // 0x00B4 (size: 0x4)
    float C16;                                                                        // 0x00B8 (size: 0x4)
    float C17;                                                                        // 0x00BC (size: 0x4)
    float RollingResistanceConstant;                                                  // 0x00C0 (size: 0x4)
    float RollingResistanceVelocity;                                                  // 0x00C4 (size: 0x4)
    float RollingResistanceSqrVelocity;                                               // 0x00C8 (size: 0x4)
    float RollingResistanceSlip;                                                      // 0x00CC (size: 0x4)
    float RollingResistanceSlipLinearity;                                             // 0x00D0 (size: 0x4)
    float MaxLongitudinalGripBoost;                                                   // 0x00D4 (size: 0x4)
    float MaxLateralGripBoost;                                                        // 0x00D8 (size: 0x4)
    float NonLinearSolverRelativeTolerance;                                           // 0x00DC (size: 0x4)
    float MinWheelLoad;                                                               // 0x00E0 (size: 0x4)
    float MaxWheelLoad;                                                               // 0x00E4 (size: 0x4)
    int32 NumLoadSamples;                                                             // 0x00E8 (size: 0x4)
    float MaxCamber;                                                                  // 0x00EC (size: 0x4)
    int32 NumCamberSamples;                                                           // 0x00F0 (size: 0x4)

}; // Size: 0x128

struct FTireModelDataMFMC : public FPhysicsVehicleTireModelData
{
    float FNOMIN;                                                                     // 0x0010 (size: 0x4)
    float KPUMAX;                                                                     // 0x0014 (size: 0x4)
    float ALPMAX;                                                                     // 0x0018 (size: 0x4)
    float CAMMAX;                                                                     // 0x001C (size: 0x4)
    float FZMAX;                                                                      // 0x0020 (size: 0x4)
    int32 NumSamplesKPU;                                                              // 0x0024 (size: 0x4)
    int32 NumSamplesALP;                                                              // 0x0028 (size: 0x4)
    int32 NumSamplesFZ;                                                               // 0x002C (size: 0x4)
    int32 NumSamplesCAM;                                                              // 0x0030 (size: 0x4)
    int32 NumSamplesFX;                                                               // 0x0034 (size: 0x4)
    int32 NumSamplesFY;                                                               // 0x0038 (size: 0x4)
    float LFZO;                                                                       // 0x003C (size: 0x4)
    float LCX;                                                                        // 0x0040 (size: 0x4)
    float LMUX;                                                                       // 0x0044 (size: 0x4)
    float LEX;                                                                        // 0x0048 (size: 0x4)
    float LKX;                                                                        // 0x004C (size: 0x4)
    float LVX;                                                                        // 0x0050 (size: 0x4)
    float LGAX;                                                                       // 0x0054 (size: 0x4)
    float LCY;                                                                        // 0x0058 (size: 0x4)
    float LMUY;                                                                       // 0x005C (size: 0x4)
    float LEY;                                                                        // 0x0060 (size: 0x4)
    float LKY;                                                                        // 0x0064 (size: 0x4)
    float LCC;                                                                        // 0x0068 (size: 0x4)
    float LKC;                                                                        // 0x006C (size: 0x4)
    float LEC;                                                                        // 0x0070 (size: 0x4)
    float LHY;                                                                        // 0x0074 (size: 0x4)
    float LGAY;                                                                       // 0x0078 (size: 0x4)
    float LMY;                                                                        // 0x007C (size: 0x4)
    float LXAL;                                                                       // 0x0080 (size: 0x4)
    float LYKA;                                                                       // 0x0084 (size: 0x4)
    float LVYKA;                                                                      // 0x0088 (size: 0x4)
    float PCX1;                                                                       // 0x008C (size: 0x4)
    float PDX1;                                                                       // 0x0090 (size: 0x4)
    float PDX2;                                                                       // 0x0094 (size: 0x4)
    float PDX3;                                                                       // 0x0098 (size: 0x4)
    float PEX1;                                                                       // 0x009C (size: 0x4)
    float PEX2;                                                                       // 0x00A0 (size: 0x4)
    float PEX3;                                                                       // 0x00A4 (size: 0x4)
    float PEX4;                                                                       // 0x00A8 (size: 0x4)
    float PKX1;                                                                       // 0x00AC (size: 0x4)
    float PKX2;                                                                       // 0x00B0 (size: 0x4)
    float PKX3;                                                                       // 0x00B4 (size: 0x4)
    float PVX1;                                                                       // 0x00B8 (size: 0x4)
    float PVX2;                                                                       // 0x00BC (size: 0x4)
    float RBX1;                                                                       // 0x00C0 (size: 0x4)
    float RBX2;                                                                       // 0x00C4 (size: 0x4)
    float RBX3;                                                                       // 0x00C8 (size: 0x4)
    float RCX1;                                                                       // 0x00CC (size: 0x4)
    float REX1;                                                                       // 0x00D0 (size: 0x4)
    float REX2;                                                                       // 0x00D4 (size: 0x4)
    float RHX1;                                                                       // 0x00D8 (size: 0x4)
    float PCY1;                                                                       // 0x00DC (size: 0x4)
    float PCY2;                                                                       // 0x00E0 (size: 0x4)
    float PDY1;                                                                       // 0x00E4 (size: 0x4)
    float PDY2;                                                                       // 0x00E8 (size: 0x4)
    float PDY3;                                                                       // 0x00EC (size: 0x4)
    float PEY1;                                                                       // 0x00F0 (size: 0x4)
    float PEY2;                                                                       // 0x00F4 (size: 0x4)
    float PEY3;                                                                       // 0x00F8 (size: 0x4)
    float PEY4;                                                                       // 0x00FC (size: 0x4)
    float PEY5;                                                                       // 0x0100 (size: 0x4)
    float PKY1;                                                                       // 0x0104 (size: 0x4)
    float PKY2;                                                                       // 0x0108 (size: 0x4)
    float PKY3;                                                                       // 0x010C (size: 0x4)
    float PKY4;                                                                       // 0x0110 (size: 0x4)
    float PKY5;                                                                       // 0x0114 (size: 0x4)
    float PKY6;                                                                       // 0x0118 (size: 0x4)
    float PKY7;                                                                       // 0x011C (size: 0x4)
    float PHY1;                                                                       // 0x0120 (size: 0x4)
    float RBY1;                                                                       // 0x0124 (size: 0x4)
    float RBY2;                                                                       // 0x0128 (size: 0x4)
    float RBY3;                                                                       // 0x012C (size: 0x4)
    float RBY4;                                                                       // 0x0130 (size: 0x4)
    float RCY1;                                                                       // 0x0134 (size: 0x4)
    float REY1;                                                                       // 0x0138 (size: 0x4)
    float REY2;                                                                       // 0x013C (size: 0x4)
    float RHY1;                                                                       // 0x0140 (size: 0x4)
    float RHY2;                                                                       // 0x0144 (size: 0x4)
    float RVY1;                                                                       // 0x0148 (size: 0x4)
    float RVY2;                                                                       // 0x014C (size: 0x4)
    float RVY3;                                                                       // 0x0150 (size: 0x4)
    float RVY4;                                                                       // 0x0154 (size: 0x4)
    float RVY5;                                                                       // 0x0158 (size: 0x4)
    float RVY6;                                                                       // 0x015C (size: 0x4)
    float LongitudinalScale;                                                          // 0x0160 (size: 0x4)
    float LateralScale;                                                               // 0x0164 (size: 0x4)
    float RollingResistanceConstant;                                                  // 0x0168 (size: 0x4)
    float RollingResistanceVelocity;                                                  // 0x016C (size: 0x4)
    float RollingResistanceSqrVelocity;                                               // 0x0170 (size: 0x4)
    float RollingResistanceSlip;                                                      // 0x0174 (size: 0x4)
    float RollingResistanceSlipLinearity;                                             // 0x0178 (size: 0x4)
    float MaxLongitudinalGripBoost;                                                   // 0x017C (size: 0x4)
    float MaxLateralGripBoost;                                                        // 0x0180 (size: 0x4)

}; // Size: 0x1D8

struct FTireModelDataPacejkaSimplified : public FPhysicsVehicleTireModelData
{
    float LongitudinalGripPeak;                                                       // 0x0010 (size: 0x4)
    float LongitudinalGripReduction;                                                  // 0x0014 (size: 0x4)
    float LongitudinalSlipThreshold;                                                  // 0x0018 (size: 0x4)
    float LateralGripPeak;                                                            // 0x001C (size: 0x4)
    float LateralGripReduction;                                                       // 0x0020 (size: 0x4)
    float LateralSlipThreshold;                                                       // 0x0024 (size: 0x4)
    float RollingResistanceConstant;                                                  // 0x0028 (size: 0x4)
    float RollingResistanceVelocity;                                                  // 0x002C (size: 0x4)
    float RollingResistanceSqrVelocity;                                               // 0x0030 (size: 0x4)
    float RollingResistanceSlip;                                                      // 0x0034 (size: 0x4)
    float RollingResistanceSlipLinearity;                                             // 0x0038 (size: 0x4)
    float MaxLongitudinalGripBoost;                                                   // 0x003C (size: 0x4)
    float MaxLateralGripBoost;                                                        // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FTireSectionState
{
    float Temperature;                                                                // 0x0000 (size: 0x4)
    float Wear;                                                                       // 0x0004 (size: 0x4)
    float CurrentWeight;                                                              // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FTireWearTerrainModifiers : public FTableRowBase
{
    TEnumAsByte<EPhysicalSurface> Surface;                                            // 0x0008 (size: 0x1)
    float LongSlipToTemperatureScale;                                                 // 0x000C (size: 0x4)
    float LatSlipToTemperatureScale;                                                  // 0x0010 (size: 0x4)
    float RollingResistanceToTemperatureScale;                                        // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FTransmissionData
{
    TArray<FGearData> ForwardGears;                                                   // 0x0000 (size: 0x10)
    float FinalRatio;                                                                 // 0x0010 (size: 0x4)
    float ReverseGearRatio;                                                           // 0x0014 (size: 0x4)
    bool EnableEngineRotationSpeedConstraint;                                         // 0x0018 (size: 0x1)
    bool EnableWheelRotationSpeedConstraint;                                          // 0x0019 (size: 0x1)
    float ClutchLinearity;                                                            // 0x001C (size: 0x4)
    float ClutchMaxTorque;                                                            // 0x0020 (size: 0x4)
    float ClutchMaxTorqueVsEnginePeakTorqueRatio;                                     // 0x0024 (size: 0x4)
    bool bSlipperClutchUseBackTorqueOnly;                                             // 0x0028 (size: 0x1)
    FVector2D SlipperClutchDeltaTorqueRange;                                          // 0x002C (size: 0x8)
    float SlipperClutchMaxIntensity;                                                  // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FTuningAction
{
    FName EntryName;                                                                  // 0x0000 (size: 0x8)
    EActionTypeEnum ActionType;                                                       // 0x0008 (size: 0x1)
    FName ActionUp;                                                                   // 0x000C (size: 0x8)
    FName ActionDown;                                                                 // 0x0014 (size: 0x8)
    FName ActionToggle;                                                               // 0x001C (size: 0x8)
    FVector2D ValueRange;                                                             // 0x0024 (size: 0x8)
    float ValueStep;                                                                  // 0x002C (size: 0x4)
    FName ActionCategory;                                                             // 0x0030 (size: 0x8)
    bool RequireApplySettings;                                                        // 0x0038 (size: 0x1)

}; // Size: 0x3C

struct FTuningComponentActionData : public FTableRowBase
{
    FName EntryName;                                                                  // 0x0008 (size: 0x8)
    ETuningComponentActionType ActionType;                                            // 0x0010 (size: 0x1)
    FName ActionUp;                                                                   // 0x0014 (size: 0x8)
    FName ActionDown;                                                                 // 0x001C (size: 0x8)
    FName ActionToggle;                                                               // 0x0024 (size: 0x8)
    FVector2D ValueRange;                                                             // 0x002C (size: 0x8)
    float ValueStep;                                                                  // 0x0034 (size: 0x4)
    FName ActionCategory;                                                             // 0x0038 (size: 0x8)
    bool RequireApplySettings;                                                        // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FTuningComponentData : public FTableRowBase
{
    FName EntryName;                                                                  // 0x0008 (size: 0x8)
    FString MemberPath;                                                               // 0x0010 (size: 0x10)
    ETuningComponentModifierType ModifierType;                                        // 0x0020 (size: 0x1)
    float MinMultiplier;                                                              // 0x0024 (size: 0x4)
    float MaxMultiplier;                                                              // 0x0028 (size: 0x4)
    float AbsoluteMinValue;                                                           // 0x002C (size: 0x4)
    float AbsoluteMaxValue;                                                           // 0x0030 (size: 0x4)
    float MinAdditiveValue;                                                           // 0x0034 (size: 0x4)
    float MaxAdditiveValue;                                                           // 0x0038 (size: 0x4)
    FVector2D MinValueRange;                                                          // 0x003C (size: 0x8)
    FVector2D MaxValueRange;                                                          // 0x0044 (size: 0x8)
    FVector2D MinMultiplierRange;                                                     // 0x004C (size: 0x8)
    FVector2D MaxMultiplierRange;                                                     // 0x0054 (size: 0x8)
    FRuntimeFloatCurve Curve;                                                         // 0x0060 (size: 0x88)
    FString RefMember;                                                                // 0x00E8 (size: 0x10)
    FVector2D ValueInterval;                                                          // 0x00F8 (size: 0x8)

}; // Size: 0x100

struct FTuningComponentEntryData : public FTableRowBase
{
    FName EntryName;                                                                  // 0x0008 (size: 0x8)
    float DefaultValue;                                                               // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FTuningEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FTuningModifier> Modifiers;                                                // 0x0008 (size: 0x10)
    float Value;                                                                      // 0x0018 (size: 0x4)
    bool bHasDependencies;                                                            // 0x001C (size: 0x1)

}; // Size: 0x20

struct FTuningModifier
{
    EModifierTypeEnum ModifierType;                                                   // 0x0000 (size: 0x1)
    FString Member;                                                                   // 0x0008 (size: 0x10)
    float MinMultiplier;                                                              // 0x0018 (size: 0x4)
    float MaxMultiplier;                                                              // 0x001C (size: 0x4)
    float AbsoluteMinValue;                                                           // 0x0020 (size: 0x4)
    float AbsoluteMaxValue;                                                           // 0x0024 (size: 0x4)
    float MinAdditiveValue;                                                           // 0x0028 (size: 0x4)
    float MaxAdditiveValue;                                                           // 0x002C (size: 0x4)
    FVector2D MinValueRange;                                                          // 0x0030 (size: 0x8)
    FVector2D MaxValueRange;                                                          // 0x0038 (size: 0x8)
    FVector2D MinMultiplierRange;                                                     // 0x0040 (size: 0x8)
    FVector2D MaxMultiplierRange;                                                     // 0x0048 (size: 0x8)
    FRuntimeFloatCurve Curve;                                                         // 0x0050 (size: 0x88)
    FString RefMember;                                                                // 0x00D8 (size: 0x10)
    FVector2D ValueInterval;                                                          // 0x00E8 (size: 0x8)
    bool ForceRefresh;                                                                // 0x00F0 (size: 0x1)
    float InitialValue;                                                               // 0x00F4 (size: 0x4)
    float InitialRefValue;                                                            // 0x00F8 (size: 0x4)
    bool InitialValueValid;                                                           // 0x00FC (size: 0x1)
    bool InitialRefValueValid;                                                        // 0x00FD (size: 0x1)

}; // Size: 0x120

struct FVehicleActions
{
    float Steer;                                                                      // 0x0000 (size: 0x4)
    float Throttle;                                                                   // 0x0004 (size: 0x4)
    float Brake;                                                                      // 0x0008 (size: 0x4)
    float HandBrake;                                                                  // 0x000C (size: 0x4)
    bool GearUp;                                                                      // 0x0010 (size: 0x1)
    bool GearDown;                                                                    // 0x0011 (size: 0x1)
    int32 GearIndex;                                                                  // 0x0014 (size: 0x4)
    float Clutch;                                                                     // 0x0018 (size: 0x4)
    float WeightLongitudinal;                                                         // 0x001C (size: 0x4)
    float WeightLateral;                                                              // 0x0020 (size: 0x4)
    float RiderPosition;                                                              // 0x0024 (size: 0x4)
    float TuckIn;                                                                     // 0x0028 (size: 0x4)
    float ExtraAxis1;                                                                 // 0x002C (size: 0x4)
    float ExtraAxis2;                                                                 // 0x0030 (size: 0x4)
    float ExtraAxis3;                                                                 // 0x0034 (size: 0x4)
    bool Extra1;                                                                      // 0x0038 (size: 0x1)
    bool Extra2;                                                                      // 0x0039 (size: 0x1)
    bool Extra3;                                                                      // 0x003A (size: 0x1)

}; // Size: 0x3C

struct FVehicleData
{
    FChassisData CHASSIS;                                                             // 0x0000 (size: 0x94)
    FSkeletonData Skeleton;                                                           // 0x0098 (size: 0x60)
    float MaxSpeedForSweep;                                                           // 0x00F8 (size: 0x4)
    FSuspensionData FrontSuspension;                                                  // 0x0100 (size: 0x178)
    FSuspensionData RearSuspension;                                                   // 0x0278 (size: 0x178)
    FWheelData FrontWheel;                                                            // 0x03F0 (size: 0x78)
    FWheelData RearWheel;                                                             // 0x0468 (size: 0x78)
    FSteerData Steer;                                                                 // 0x04E0 (size: 0x4)
    FEngineData Engine;                                                               // 0x04E8 (size: 0x220)
    FTransmissionData Transmission;                                                   // 0x0708 (size: 0x38)
    FDifferentialData Differential;                                                   // 0x0740 (size: 0x40)
    FBrakeData Brake;                                                                 // 0x0780 (size: 0x280)
    FAerodynamicData Aerodynamic;                                                     // 0x0A00 (size: 0x28)

}; // Size: 0xA28

struct FVehicleElementInterventionData
{
    float InterveningThreshold;                                                       // 0x0008 (size: 0x4)
    bool bIsIntervening;                                                              // 0x000C (size: 0x1)
    float Intensity;                                                                  // 0x0010 (size: 0x4)
    bool bIsAppliedToInput;                                                           // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FVehicleIMUData
{
    float SpeedKMH;                                                                   // 0x0000 (size: 0x4)
    float PitchSpeed;                                                                 // 0x0004 (size: 0x4)
    float LeanAngle;                                                                  // 0x0008 (size: 0x4)
    float NormalizedLeanAngle;                                                        // 0x000C (size: 0x4)
    float LeanSpeed;                                                                  // 0x0010 (size: 0x4)
    FVector2D GForce;                                                                 // 0x0014 (size: 0x8)

}; // Size: 0x1C

struct FVehicleInputFilter
{
    float RiseRate;                                                                   // 0x0000 (size: 0x4)
    float FallRate;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FVehiclePredictedState
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)

}; // Size: 0x30

struct FWheelContact
{
    bool IsInContact;                                                                 // 0x0000 (size: 0x1)
    bool IsValid;                                                                     // 0x0001 (size: 0x1)
    FVector Position;                                                                 // 0x0004 (size: 0xC)
    FVector Normal;                                                                   // 0x0010 (size: 0xC)
    FVector Forward;                                                                  // 0x001C (size: 0xC)
    FVector Right;                                                                    // 0x0028 (size: 0xC)
    FVector Velocity;                                                                 // 0x0034 (size: 0xC)
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0040 (size: 0x8)

}; // Size: 0x48

struct FWheelData
{
    bool bComputeShapeRadiusFromMesh;                                                 // 0x0000 (size: 0x1)
    bool bComputeShapeWidthFromMesh;                                                  // 0x0001 (size: 0x1)
    float ShapeRadiusReduction;                                                       // 0x0004 (size: 0x4)
    float ShapeWidthReduction;                                                        // 0x0008 (size: 0x4)
    float ShapeRadius;                                                                // 0x000C (size: 0x4)
    float ShapeWidth;                                                                 // 0x0010 (size: 0x4)
    float ShapeToroidFactor;                                                          // 0x0014 (size: 0x4)
    bool ShapeIsToroid;                                                               // 0x0018 (size: 0x1)
    float SmoothNormalsRadius;                                                        // 0x001C (size: 0x4)
    float TrackSize;                                                                  // 0x0020 (size: 0x4)
    float SteerAngle;                                                                 // 0x0024 (size: 0x4)
    float Mass;                                                                       // 0x0028 (size: 0x4)
    float Inertia;                                                                    // 0x002C (size: 0x4)
    bool bAffectedByHandbrake;                                                        // 0x0030 (size: 0x1)
    class UTireData* TireData;                                                        // 0x0038 (size: 0x8)
    class UTireData* TireDataAI;                                                      // 0x0040 (size: 0x8)
    float SlipCorrection;                                                             // 0x0048 (size: 0x4)
    float WetSlipCorrection;                                                          // 0x004C (size: 0x4)
    float RestSlipCorrection;                                                         // 0x0050 (size: 0x4)
    float RestSpeedThreshold;                                                         // 0x0054 (size: 0x4)
    float LateralGripTolerance;                                                       // 0x0058 (size: 0x4)
    float LateralGripLimit;                                                           // 0x005C (size: 0x4)
    float LongitudinalHelpFactor;                                                     // 0x0060 (size: 0x4)
    float LateralHelpFactor;                                                          // 0x0064 (size: 0x4)
    float NoTireTractionTerrainNormalThreshold;                                       // 0x0068 (size: 0x4)
    float LongitudinalGripScale;                                                      // 0x006C (size: 0x4)
    float LateralGripScale;                                                           // 0x0070 (size: 0x4)

}; // Size: 0x78

struct FWheelieControlParams
{
    float MinSpeed;                                                                   // 0x0000 (size: 0x4)
    float MaxAngle;                                                                   // 0x0004 (size: 0x4)
    FRuntimeFloatCurve HelpIntensitySpeedCurve;                                       // 0x0008 (size: 0x88)
    FVector2D HelpIntensityLeanTuning;                                                // 0x0090 (size: 0x8)
    FVector2D HelpIntensityTorqueTuning;                                              // 0x0098 (size: 0x8)
    float HelpIntensityScale;                                                         // 0x00A0 (size: 0x4)
    float Acceleration;                                                               // 0x00A4 (size: 0x4)
    float AccelerationTime;                                                           // 0x00A8 (size: 0x4)
    float LookaheadTime;                                                              // 0x00AC (size: 0x4)
    float TimeScale;                                                                  // 0x00B0 (size: 0x4)

}; // Size: 0xB8

struct FWingData
{
    bool bDownForceAppliedToChassis;                                                  // 0x0000 (size: 0x1)
    FVector CustomApplicationPoint;                                                   // 0x0004 (size: 0xC)
    float Lift;                                                                       // 0x0010 (size: 0x4)
    float Efficiency;                                                                 // 0x0014 (size: 0x4)
    float UpCorrectionFactor;                                                         // 0x0018 (size: 0x4)

}; // Size: 0x1C

class APhysicsVehiclePawn : public APawn
{
    FReplicatedVehicle ReplicatedVehicle;                                             // 0x0280 (size: 0x10)
    class UPhysicsVehicleMovementComponent* PhysicsVehicleMovement;                   // 0x0290 (size: 0x8)
    class UIgnitionSkeletalMeshComponent* Mesh;                                       // 0x0298 (size: 0x8)
    float ClientNetUpdateFrequency;                                                   // 0x02A0 (size: 0x4)

    void UpdateVehiclePhysicsSetup();
    void SetChassisCollisions(TEnumAsByte<ECollisionChannel> Channel, bool Enabled);
    void OnRep_ReplicatedVehicle();
    void Net_SetChassisCollisions(TEnumAsByte<ECollisionChannel> Channel, bool Enabled);
    bool IsPossessedByPlayer();
    bool IsPossessedByAI();
    bool IsNetworkSimulated();
}; // Size: 0x2A8

class IPhysicsBehaviour : public IInterface
{
}; // Size: 0x28

class IVehiclePhysicsBehaviour : public IInterface
{
}; // Size: 0x28

class UABSVehicleElement : public UVehicleElement
{
    float MinSpeed;                                                                   // 0x00D0 (size: 0x4)
    float MaxSpeed;                                                                   // 0x00D4 (size: 0x4)
    float MinThreshold;                                                               // 0x00D8 (size: 0x4)
    float MaxThreshold;                                                               // 0x00DC (size: 0x4)
    float MinThresholdWet;                                                            // 0x00E0 (size: 0x4)
    float MaxThresholdWet;                                                            // 0x00E4 (size: 0x4)
    FRuntimeFloatCurve MinThresholdScaleCurve;                                        // 0x00E8 (size: 0x88)
    FRuntimeFloatCurve MaxThresholdScaleCurve;                                        // 0x0170 (size: 0x88)
    FRuntimeFloatCurve MinThresholdWetScaleCurve;                                     // 0x01F8 (size: 0x88)
    FRuntimeFloatCurve MaxThresholdWetScaleCurve;                                     // 0x0280 (size: 0x88)
    float Intensity;                                                                  // 0x0308 (size: 0x4)
    float InterveningThreshold;                                                       // 0x030C (size: 0x4)
    float OffIntensity;                                                               // 0x0310 (size: 0x4)
    FRuntimeFloatCurve OffIntensityScaleByLean;                                       // 0x0318 (size: 0x88)
    bool Intervening;                                                                 // 0x03A0 (size: 0x1)
    float InterveningIntensity;                                                       // 0x03A4 (size: 0x4)
    TArray<float> SpeedRatios;                                                        // 0x03A8 (size: 0x10)

}; // Size: 0x3B8

class UAntiWheelieVehicleElement : public UVehicleElement
{
    float Intensity;                                                                  // 0x00D0 (size: 0x4)
    FVector2D Angles;                                                                 // 0x00D4 (size: 0x8)
    FRuntimeFloatCurve AnglesCurve;                                                   // 0x00E0 (size: 0x88)
    FVector2D LeanAngles;                                                             // 0x0168 (size: 0x8)
    float LaunchControlIntensity;                                                     // 0x0170 (size: 0x4)
    FVector2D LaunchControlAngles;                                                    // 0x0174 (size: 0x8)
    FRuntimeFloatCurve LaunchControlAnglesCurve;                                      // 0x0180 (size: 0x88)
    FVector2D SpeedRange;                                                             // 0x0208 (size: 0x8)
    float TerrainInfluence;                                                           // 0x0210 (size: 0x4)
    float WeightDeadzone;                                                             // 0x0214 (size: 0x4)
    FRuntimeFloatCurve IntensityCurve;                                                // 0x0218 (size: 0x88)
    bool Intervening;                                                                 // 0x02A0 (size: 0x1)
    float InterveningIntensity;                                                       // 0x02A4 (size: 0x4)

}; // Size: 0x2A8

class UArcadeBoostVehicleElement : public UVehicleElement
{
    bool BoostForceEnabled;                                                           // 0x00D0 (size: 0x1)
    bool BoostEnabledInAir;                                                           // 0x00D1 (size: 0x1)
    float BoostForceIntensity;                                                        // 0x00D4 (size: 0x4)
    float BoostForceIntensityInAir;                                                   // 0x00D8 (size: 0x4)
    FVector BoostForceLocalApplicationPoint;                                          // 0x00DC (size: 0xC)
    float BoostDirectionBlendFactor;                                                  // 0x00E8 (size: 0x4)
    float BoostForceMinSpeed;                                                         // 0x00EC (size: 0x4)
    float BoostForceMaxSpeed;                                                         // 0x00F0 (size: 0x4)
    float BoostDuration;                                                              // 0x00F4 (size: 0x4)
    float BoostCooldownTime;                                                          // 0x00F8 (size: 0x4)
    bool bBoostOverridesThrottleAndBrake;                                             // 0x00FC (size: 0x1)
    bool bBoostAbortedWithBrake;                                                      // 0x00FD (size: 0x1)
    float BoostMinFuel;                                                               // 0x0100 (size: 0x4)
    float BoostMaxFuel;                                                               // 0x0104 (size: 0x4)
    float BoostActivationFuelConsumption;                                             // 0x0108 (size: 0x4)
    float BoostFuelConsumptionRate;                                                   // 0x010C (size: 0x4)
    float BoostFuelRefillRate;                                                        // 0x0110 (size: 0x4)
    float BoostFuelDriftingRefillRate;                                                // 0x0114 (size: 0x4)
    float BoostFuelSlipStreamRefillRate;                                              // 0x0118 (size: 0x4)
    float BoostMultiplier;                                                            // 0x011C (size: 0x4)
    float GameBoostFuelRefillRateMultipier;                                           // 0x0120 (size: 0x4)
    float BoostTimer;                                                                 // 0x0124 (size: 0x4)
    float BoostTimeSinceLastUsage;                                                    // 0x0128 (size: 0x4)
    float BoostFuel;                                                                  // 0x012C (size: 0x4)
    bool bBoostEnabled;                                                               // 0x0130 (size: 0x1)
    bool bSkipNextBoostCooldown;                                                      // 0x0131 (size: 0x1)
    float CombinedBoostMultiplier;                                                    // 0x0134 (size: 0x4)
    float BoostNormMagnitude;                                                         // 0x0138 (size: 0x4)
    int32 BoostForcedActivations;                                                     // 0x013C (size: 0x4)
    float BoostForcedTimer;                                                           // 0x0140 (size: 0x4)
    float BoostForcedDisabledTimer;                                                   // 0x0144 (size: 0x4)
    float BoostTotalRefillRate;                                                       // 0x0148 (size: 0x4)
    float BoostForcedAllowedTimer;                                                    // 0x014C (size: 0x4)
    float BoostForcedConsumptionDisabledTimer;                                        // 0x0150 (size: 0x4)
    float BoostForcedRefillDisabledTimer;                                             // 0x0154 (size: 0x4)

    void RefillFuel();
    float GetTotalRefillRate();
    float GetFuelPercentage();
}; // Size: 0x160

class UArcadeCarInputHandler : public UCarInputHandler
{
    bool ArcadeSteerEnabled;                                                          // 0x0398 (size: 0x1)
    FVector2D ArcadeSteerSpeedRange;                                                  // 0x039C (size: 0x8)
    FVector2D ArcadeSteerOnGroundTimerRange;                                          // 0x03A4 (size: 0x8)
    FVector2D ArcadeSteerBlendRange;                                                  // 0x03AC (size: 0x8)
    float ArcadeSteerInputFilterK;                                                    // 0x03B4 (size: 0x4)
    float ArcadeSteerInputFilterDamp;                                                 // 0x03B8 (size: 0x4)
    float ArcadeSteeringWheelFilterK;                                                 // 0x03BC (size: 0x4)
    float ArcadeSteeringWheelFilterDamp;                                              // 0x03C0 (size: 0x4)
    bool bUseBrakeForDrift;                                                           // 0x03C4 (size: 0x1)
    float ThrottleDriftImpulseDuration;                                               // 0x03C8 (size: 0x4)
    float BrakeDriftImpulseDuration;                                                  // 0x03CC (size: 0x4)
    float DriftImpulseSteerThreshold;                                                 // 0x03D0 (size: 0x4)
    float DriftImpulseSpeedDirAngleThreshold;                                         // 0x03D4 (size: 0x4)
    FVector2D ArcadeSteerSpeedDirAngle;                                               // 0x03D8 (size: 0x8)
    FVector2D ArcadeSteerDriftSpeedDirAngleRange;                                     // 0x03E0 (size: 0x8)
    float ArcadeSteerTimeToReach;                                                     // 0x03E8 (size: 0x4)
    float ArcadeSteerDriftTimeToReach;                                                // 0x03EC (size: 0x4)
    float ArcadeSteerDriftMinSpeed;                                                   // 0x03F0 (size: 0x4)
    float ArcadeSteerDriftDecreaseFactor;                                             // 0x03F4 (size: 0x4)
    float ArcadeSteerDriftDownFactor;                                                 // 0x03F8 (size: 0x4)
    float ArcadeSteerDriftUpFactor;                                                   // 0x03FC (size: 0x4)
    bool bAllowDriftReqDuringDrift;                                                   // 0x0400 (size: 0x1)
    FVector2D ArcadeSteerDriftSpeedRange;                                             // 0x0404 (size: 0x8)
    float ArcadeSteerLowSpeedDriftTimeToReach;                                        // 0x040C (size: 0x4)
    float ArcadeSteerLowSpeedDriftDecreaseFactor;                                     // 0x0410 (size: 0x4)
    float ArcadeSteerLowSpeedDriftDownFactor;                                         // 0x0414 (size: 0x4)
    float ArcadeSteerLowSpeedDriftUpFactor;                                           // 0x0418 (size: 0x4)
    FVector2D ArcadeSteerForceSpeedRange;                                             // 0x041C (size: 0x8)
    float ArcadeSteerMaxAngularSpeed;                                                 // 0x0424 (size: 0x4)
    float ArcadeSteerDriftSteerSpeedMultiplier;                                       // 0x0428 (size: 0x4)
    float ArcadeSteerDriftAngleThreshold;                                             // 0x042C (size: 0x4)
    float ArcadeSteerDriftAngleThresholdSentitivity;                                  // 0x0430 (size: 0x4)
    float ArcadeSteerDriftAngleThresholdMinThrottle;                                  // 0x0434 (size: 0x4)
    FVector2D ArcadeSteerSlipBlendTimeRange;                                          // 0x0438 (size: 0x8)
    float ArcadeSteerForceCorrection;                                                 // 0x0440 (size: 0x4)
    FVector2D ArcadeSteerForceBlendTimeRange;                                         // 0x0444 (size: 0x8)
    FVector2D ArcadeSteerCollisionTimeForceReduction;                                 // 0x044C (size: 0x8)
    FVector2D ArcadeSteerDistanceFromGroundRange;                                     // 0x0454 (size: 0x8)
    float LandingSpeedThreshold;                                                      // 0x045C (size: 0x4)
    float LandingRealigningTime;                                                      // 0x0460 (size: 0x4)
    float DriftSteerInputThreshold;                                                   // 0x0464 (size: 0x4)
    float DriftBrakeInputThreshold;                                                   // 0x0468 (size: 0x4)
    float BurnoutGripMultiplier;                                                      // 0x046C (size: 0x4)
    bool BrakeHelpEnabled;                                                            // 0x0470 (size: 0x1)
    float BrakeHelpIntensity;                                                         // 0x0474 (size: 0x4)
    float BrakeHelpForce;                                                             // 0x0478 (size: 0x4)
    FVector2D BrakeHelpSpeedRange;                                                    // 0x047C (size: 0x8)
    bool TurnThrottleForceEnabled;                                                    // 0x0484 (size: 0x1)
    float TurnThrottleForceIntensity;                                                 // 0x0488 (size: 0x4)
    float TurnThrottleMaxSpeed;                                                       // 0x048C (size: 0x4)
    FVector TurnThrottleForceLocalApplicationPoint;                                   // 0x0490 (size: 0xC)
    TMap<UPhysicalMaterial*, float> TerrainGravityMap;                                // 0x04A0 (size: 0x50)
    FRuntimeFloatCurve AdditionalGravityCurve;                                        // 0x04F0 (size: 0x88)
    bool TireLoadCapActive;                                                           // 0x0578 (size: 0x1)
    bool TireLoadCapDriftOnly;                                                        // 0x0579 (size: 0x1)
    float TireLoadCapFactor;                                                          // 0x057C (size: 0x4)
    float SuspensionCompressionConstraintFactor;                                      // 0x0580 (size: 0x4)
    float ArcadeSteerIdealSpeedDirAngle;                                              // 0x0588 (size: 0x4)
    float ArcadeSteerDesiredSpeedDirAngle;                                            // 0x058C (size: 0x4)
    float ArcadeSteerCurrentSpeedDirAngle;                                            // 0x0590 (size: 0x4)
    float ArcadeSteerDesiredYawSpeed;                                                 // 0x0594 (size: 0x4)
    float ArcadeSteerCurrentYawSpeed;                                                 // 0x0598 (size: 0x4)
    FVector ArcadeSteerDesiredForce;                                                  // 0x059C (size: 0xC)
    FVector ArcadeSteerReferencePosition;                                             // 0x05A8 (size: 0xC)
    FVector ArcadeSteerForceDelta;                                                    // 0x05B4 (size: 0xC)
    float ArcadeSteerDriftTimer;                                                      // 0x05C0 (size: 0x4)
    float FilteredDriftDirection;                                                     // 0x05C4 (size: 0x4)
    float RequestedDriftDirection;                                                    // 0x05C8 (size: 0x4)
    float ThrottleDriftImpulseValue;                                                  // 0x05CC (size: 0x4)
    float ThrottleLastValue;                                                          // 0x05D0 (size: 0x4)
    float BrakeDriftImpulseValue;                                                     // 0x05D4 (size: 0x4)
    float BrakeLastValue;                                                             // 0x05D8 (size: 0x4)
    float ForceFactor;                                                                // 0x05DC (size: 0x4)
    float CollisionTimer;                                                             // 0x05E0 (size: 0x4)
    float SteerActionMultiplier;                                                      // 0x05E4 (size: 0x4)
    float SteerSpeedMultiplier;                                                       // 0x05E8 (size: 0x4)
    bool IsDrifting;                                                                  // 0x05EC (size: 0x1)
    bool IsRequestingDrift;                                                           // 0x05ED (size: 0x1)
    float DriftDirection;                                                             // 0x05F0 (size: 0x4)
    float CurrentSpeedDirAngle;                                                       // 0x05F4 (size: 0x4)
    float OnGroundTimer;                                                              // 0x05F8 (size: 0x4)
    bool JustLanded;                                                                  // 0x05FC (size: 0x1)
    FVector TerrainNormal;                                                            // 0x0600 (size: 0xC)
    float BoostMaxSpeed;                                                              // 0x060C (size: 0x4)
    float SteerForceDisabledTimer;                                                    // 0x0610 (size: 0x4)

}; // Size: 0x6C0

class UBikeAirControl : public UVehicleElement
{
    bool bUseAccelerations;                                                           // 0x00D0 (size: 0x1)
    bool bUseConservativeForces;                                                      // 0x00D1 (size: 0x1)
    bool UseDistanceFromGround;                                                       // 0x00D2 (size: 0x1)
    FVector2D DistanceFromGroundRange;                                                // 0x00D4 (size: 0x8)
    float DistanceFromGroundReductionSpeed;                                           // 0x00DC (size: 0x4)
    float LimitY;                                                                     // 0x00E0 (size: 0x4)
    float LimitZ;                                                                     // 0x00E4 (size: 0x4)
    FAxisFilterProperties AxisFilterY;                                                // 0x00E8 (size: 0x14)
    FAxisFilterProperties AxisFilterZ;                                                // 0x00FC (size: 0x14)
    bool UseAlternativeRotationOrder;                                                 // 0x0110 (size: 0x1)
    FRotator ReferenceRotator;                                                        // 0x0114 (size: 0xC)
    FRotator CorrectionRotator;                                                       // 0x0120 (size: 0xC)
    float PosErrorTime;                                                               // 0x012C (size: 0x4)
    float PosAccelerationFactor;                                                      // 0x0130 (size: 0x4)
    bool bApplyAccelerationCorrection;                                                // 0x0134 (size: 0x1)
    float AirborneVelocityCorrection;                                                 // 0x0138 (size: 0x4)
    FVector2D RiderForceSpeedRange;                                                   // 0x013C (size: 0x8)
    float RiderForce;                                                                 // 0x0144 (size: 0x4)
    float DistanceFromGroundFactor;                                                   // 0x0148 (size: 0x4)
    float InputSteer;                                                                 // 0x014C (size: 0x4)
    float InputX;                                                                     // 0x0150 (size: 0x4)
    float InputY;                                                                     // 0x0154 (size: 0x4)
    float InputZ;                                                                     // 0x0158 (size: 0x4)
    FVector TorqueY;                                                                  // 0x015C (size: 0xC)
    FVector TorqueZ;                                                                  // 0x0168 (size: 0xC)
    FVector LocalRotationAxis;                                                        // 0x0174 (size: 0xC)
    float LocalRotationAngle;                                                         // 0x0180 (size: 0x4)
    FVector AngularAcceleration;                                                      // 0x0184 (size: 0xC)
    FVector LocalAngularAcceleration;                                                 // 0x0190 (size: 0xC)
    FVector Force;                                                                    // 0x019C (size: 0xC)
    float CurrentAngleRadY;                                                           // 0x01A8 (size: 0x4)
    float CurrentAngleRadZ;                                                           // 0x01AC (size: 0x4)
    float InputAngleRadY;                                                             // 0x01B0 (size: 0x4)
    float InputAngleRadZ;                                                             // 0x01B4 (size: 0x4)
    FQuat CurrentVelocityQuat;                                                        // 0x01C0 (size: 0x10)
    FQuat CurrentWorldReferenceQuat;                                                  // 0x01D0 (size: 0x10)
    FQuat CurrentWorldCorrectionQuat;                                                 // 0x01E0 (size: 0x10)
    FQuat TargetWorldQuat;                                                            // 0x01F0 (size: 0x10)
    FQuat VelocityQuat;                                                               // 0x0200 (size: 0x10)

}; // Size: 0x210

class UBikeInputHandler : public UInputHandler
{
    float PreventGearUpChangeLeanFactor;                                              // 0x02B8 (size: 0x4)
    float PreventGearUpChangeLeanLinearity;                                           // 0x02BC (size: 0x4)
    float PreventGearDownChangeLeanFactor;                                            // 0x02C0 (size: 0x4)
    float PreventGearDownChangeLeanLinearity;                                         // 0x02C4 (size: 0x4)
    float IntegrativeLeanFactor;                                                      // 0x02C8 (size: 0x4)
    FVector2D IntegrativeLeanNormalizedAngleRange;                                    // 0x02CC (size: 0x8)
    float LeanLimit;                                                                  // 0x02D4 (size: 0x4)
    bool LowSpeedSteerBlend;                                                          // 0x02D8 (size: 0x1)
    FVector2D LowSpeedSteerBlendRange;                                                // 0x02DC (size: 0x8)
    float LeanK;                                                                      // 0x02E4 (size: 0x4)
    float LeanDamp;                                                                   // 0x02E8 (size: 0x4)
    FBikeLeanComponent LeanComponent;                                                 // 0x02EC (size: 0x1C)
    float RiderMassScale;                                                             // 0x0308 (size: 0x4)
    float LeanAcceleration;                                                           // 0x030C (size: 0x4)
    float LeanAccelerationTime;                                                       // 0x0310 (size: 0x4)
    float LeanAccelerationSpeedTime;                                                  // 0x0314 (size: 0x4)
    float LeanTimeScale;                                                              // 0x0318 (size: 0x4)
    float LeanTimeScaleAttenuation;                                                   // 0x031C (size: 0x4)
    float LeanTimeScaleSensitivity;                                                   // 0x0320 (size: 0x4)
    float MinLoadPercentage;                                                          // 0x0324 (size: 0x4)
    float RestLoadPercentage;                                                         // 0x0328 (size: 0x4)
    float SteerSideForcePercentageLimit;                                              // 0x032C (size: 0x4)
    FVector2D SteerAlignmentRange;                                                    // 0x0330 (size: 0x8)
    float TerrainNormalBlendFactor;                                                   // 0x0338 (size: 0x4)
    float TerrainSlopeSmoothingFactor;                                                // 0x033C (size: 0x4)
    float TerrainInclinationSmoothingFactor;                                          // 0x0340 (size: 0x4)
    bool UseNewLeanHelp;                                                              // 0x0344 (size: 0x1)
    float LeanHelpNeutralAirborneFactor;                                              // 0x0348 (size: 0x4)
    FVector2D LeanHelpNeutralAirborneRange;                                           // 0x034C (size: 0x8)
    bool ApplyLeanHelpOnRider;                                                        // 0x0354 (size: 0x1)
    float LeanHelpFactor;                                                             // 0x0358 (size: 0x4)
    FVector2D LeanHelpFactorGroundDistanceRange;                                      // 0x035C (size: 0x8)
    float HelpFactorOnGroundDistance;                                                 // 0x0364 (size: 0x4)
    float LeanHelpLimit;                                                              // 0x0368 (size: 0x4)
    float LeanHelpLimitFrontTractionFactor;                                           // 0x036C (size: 0x4)
    float LeanHelpBalance;                                                            // 0x0370 (size: 0x4)
    float LeanHelpRiderForceFactor;                                                   // 0x0374 (size: 0x4)
    float HandlebarReachPow;                                                          // 0x0378 (size: 0x4)
    float HandlebarK;                                                                 // 0x037C (size: 0x4)
    float HandlebarDamp;                                                              // 0x0380 (size: 0x4)
    float HandlebarTimeScale;                                                         // 0x0384 (size: 0x4)
    float HandlebarSpeedTimeScale;                                                    // 0x0388 (size: 0x4)
    float ForcedSteerHandlebarTimeScaleMultiplier;                                    // 0x038C (size: 0x4)
    bool DisableHandlebarFilterInStoppie;                                             // 0x0390 (size: 0x1)
    bool bUseDeprecatedHandlebarLogic;                                                // 0x0391 (size: 0x1)
    float LeanAccelerationMaxValue;                                                   // 0x0394 (size: 0x4)
    bool EnableStabilityHelp;                                                         // 0x0398 (size: 0x1)
    float StabilityHelpFactor;                                                        // 0x039C (size: 0x4)
    FVector2D StabilityHelpSpeedRange;                                                // 0x03A0 (size: 0x8)
    float StabilityHelpInputLeanFactor;                                               // 0x03A8 (size: 0x4)
    float StabilityHelpMaxDistanceFromGround;                                         // 0x03AC (size: 0x4)
    bool StabilityHelpAlternateDistanceFromGround;                                    // 0x03B0 (size: 0x1)
    float StabilityHelpMaxAcceleration;                                               // 0x03B4 (size: 0x4)
    float StabilityHelpUpCorrection;                                                  // 0x03B8 (size: 0x4)
    float StabilityHelpMaxLeanAngle;                                                  // 0x03BC (size: 0x4)
    float SteadyStateSteerBlendFactor;                                                // 0x03C0 (size: 0x4)
    float SteadySteerSpeedDirCorrection;                                              // 0x03C4 (size: 0x4)
    float SteadySteerMaxLeanAngle;                                                    // 0x03C8 (size: 0x4)
    bool SimulateGyroscopicEffects;                                                   // 0x03CC (size: 0x1)
    float GyroscopicYawMomentumScale;                                                 // 0x03D0 (size: 0x4)
    float GyroscopicRollMomentumScale;                                                // 0x03D4 (size: 0x4)
    float RearBrakeCorrection;                                                        // 0x03D8 (size: 0x4)
    bool UseRearBrakeWhenStopped;                                                     // 0x03DC (size: 0x1)
    bool PressClutchAtMinRPM;                                                         // 0x03DD (size: 0x1)
    FVector2D MinRPMSpeedScaleRange;                                                  // 0x03E0 (size: 0x8)
    float BlipperThrottleOnShift;                                                     // 0x03E8 (size: 0x4)
    bool EnableBurnoutHelpForce;                                                      // 0x03EC (size: 0x1)
    float BurnoutHelpForceFactor;                                                     // 0x03F0 (size: 0x4)
    float BurnoutDesiredAngularSpeed;                                                 // 0x03F4 (size: 0x4)
    float BurnoutSteerFilterTime;                                                     // 0x03F8 (size: 0x4)
    FVector2D BurnoutHelpForceRPMPercentageRange;                                     // 0x03FC (size: 0x8)
    float BurnoutHelpReduction;                                                       // 0x0404 (size: 0x4)
    float BurnoutHelpReductionDuration;                                               // 0x0408 (size: 0x4)
    float BurnoutHelpRaiseRate;                                                       // 0x040C (size: 0x4)
    float BurnoutGripMultiplier;                                                      // 0x0410 (size: 0x4)
    float BurnoutSlipCorrectionMultiplier;                                            // 0x0414 (size: 0x4)
    float BackwardForce;                                                              // 0x0418 (size: 0x4)
    float BackwardMaxSpeed;                                                           // 0x041C (size: 0x4)
    FVector2D RiderWeightSpeedRange;                                                  // 0x0420 (size: 0x8)
    FVector2D RiderLongitudinalWeightRiseRate;                                        // 0x0428 (size: 0x8)
    FVector2D RiderLongitudinalWeightFallRate;                                        // 0x0430 (size: 0x8)
    FVector2D RiderLateralWeightRiseRate;                                             // 0x0438 (size: 0x8)
    FVector2D RiderLateralWeightFallRate;                                             // 0x0440 (size: 0x8)
    FVector2D RiderPositionWeightRiseRate;                                            // 0x0448 (size: 0x8)
    FVector2D RiderPositionWeightFallRate;                                            // 0x0450 (size: 0x8)
    bool FallCheckEnabled;                                                            // 0x0458 (size: 0x1)
    float FallMaxDistanceFromGround;                                                  // 0x045C (size: 0x4)
    float FallMinSpeed;                                                               // 0x0460 (size: 0x4)
    float FallLeanLimit;                                                              // 0x0464 (size: 0x4)
    float FallLeanLimitAirborne;                                                      // 0x0468 (size: 0x4)
    float FallLeanLimitTerrainInfluence;                                              // 0x046C (size: 0x4)
    float FallLeanLimitTerrainReduction;                                              // 0x0470 (size: 0x4)
    float FallLeanLimitMaxDelta;                                                      // 0x0474 (size: 0x4)
    float FallLeanLimitDeltaAngle;                                                    // 0x0478 (size: 0x4)
    float FallPitchLimit;                                                             // 0x047C (size: 0x4)
    float FallPitchLimitAirborne;                                                     // 0x0480 (size: 0x4)
    float FallUpsideDownLimit;                                                        // 0x0484 (size: 0x4)
    float FallSpeedDirAngleLimit;                                                     // 0x0488 (size: 0x4)
    float FallSpeedDirAngleLimitAirborne;                                             // 0x048C (size: 0x4)
    float FallSpeedDirAngleMinSpeed;                                                  // 0x0490 (size: 0x4)
    float FallHighsideLeanLimit;                                                      // 0x0494 (size: 0x4)
    bool FallHighsideEffectEnabled;                                                   // 0x0498 (size: 0x1)
    float FallHighsideEffectScale;                                                    // 0x049C (size: 0x4)
    float FallAngularSpeedLimit;                                                      // 0x04A0 (size: 0x4)
    float FallAngularSpeedLimitAirborne;                                              // 0x04A4 (size: 0x4)
    bool CheckRiderForce;                                                             // 0x04A8 (size: 0x1)
    float FallForceLimit;                                                             // 0x04AC (size: 0x4)
    float FallHorizontalForceLimit;                                                   // 0x04B0 (size: 0x4)
    FVector2D FallVerticalForceLimit;                                                 // 0x04B4 (size: 0x8)
    float FallCollisionImpulseLimit;                                                  // 0x04BC (size: 0x4)
    float FallImpactImpulseLimit;                                                     // 0x04C0 (size: 0x4)
    float FallImpactImpulseHorizontalLimit;                                           // 0x04C4 (size: 0x4)
    float FallImpactImpulseVerticalLimit;                                             // 0x04C8 (size: 0x4)
    bool EnableImpulseCorrection;                                                     // 0x04CC (size: 0x1)
    TArray<TEnumAsByte<ECollisionChannel>> FallCollisionChannels;                     // 0x04D0 (size: 0x10)
    float FallCollisionImpulseThreshold;                                              // 0x04E0 (size: 0x4)
    float FallCollisionSpeedThreshold;                                                // 0x04E4 (size: 0x4)
    float FallCollisionLeanThreshold;                                                 // 0x04E8 (size: 0x4)
    float FallCollisionDuration;                                                      // 0x04EC (size: 0x4)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x04F0 (size: 0x1)
    TArray<TEnumAsByte<ECollisionChannel>> TerrainCollisionChannels;                  // 0x04F8 (size: 0x10)
    bool RiderCollidesWithCamera;                                                     // 0x0508 (size: 0x1)
    float ReverseTimeThreshold;                                                       // 0x050C (size: 0x4)
    bool ApplyInputFilterWhenAI;                                                      // 0x0510 (size: 0x1)
    bool SimulateAISteerFilter;                                                       // 0x0511 (size: 0x1)
    float AISteerFilterReactivity;                                                    // 0x0514 (size: 0x4)
    float AISteerFilterReactivityExponent;                                            // 0x0518 (size: 0x4)
    bool bApplyOnHuman;                                                               // 0x051C (size: 0x1)
    bool bApplyOnAI;                                                                  // 0x051D (size: 0x1)
    bool bApplyBetweenAI;                                                             // 0x051E (size: 0x1)
    FVector2D CollisionImpulseModuleRange;                                            // 0x0520 (size: 0x8)
    float CollisionMaxHelpReduction;                                                  // 0x0528 (size: 0x4)
    float CollisionMaxHelpReductionDuration;                                          // 0x052C (size: 0x4)
    float CollisionHelpRaiseRate;                                                     // 0x0530 (size: 0x4)
    float CollisionMaxHelpAddition;                                                   // 0x0534 (size: 0x4)
    bool UseCollisionHelpReductionSpeedRange;                                         // 0x0538 (size: 0x1)
    FVector2D CollisionHelpReductionSpeedRange;                                       // 0x053C (size: 0x8)
    FVector2D CollisionHelpLeanModulationInputRange;                                  // 0x0544 (size: 0x8)
    FVector2D CollisionHelpLeanModulationOutputRange;                                 // 0x054C (size: 0x8)
    float CollisionMaxStabilityReduction;                                             // 0x0554 (size: 0x4)
    float CollisionMaxStabilityReductionDuration;                                     // 0x0558 (size: 0x4)
    float CollisionStabilityRaiseRate;                                                // 0x055C (size: 0x4)
    float CollisionMaxStabilityAddition;                                              // 0x0560 (size: 0x4)
    bool UseCollisionStabilityReductionSpeedRange;                                    // 0x0564 (size: 0x1)
    FVector2D CollisionStabilityReductionSpeedRange;                                  // 0x0568 (size: 0x8)
    FVector2D CollisionStabilityLeanModulationInputRange;                             // 0x0570 (size: 0x8)
    FVector2D CollisionStabilityLeanModulationOutputRange;                            // 0x0578 (size: 0x8)
    float WheelToWheelCollisionIntensity;                                             // 0x0580 (size: 0x4)
    float WheelToWheelCollisionSpeedReduction;                                        // 0x0584 (size: 0x4)
    float WheelToWheelCollisionRadiusTolerance;                                       // 0x0588 (size: 0x4)
    float WheelToWheelCollisionTrackTolerance;                                        // 0x058C (size: 0x4)
    float WheelToWheelCollisionSteerInfluence;                                        // 0x0590 (size: 0x4)
    float LeanAngleNoiseAmplitude;                                                    // 0x0594 (size: 0x4)
    float LeanAngleNoiseFrequency;                                                    // 0x0598 (size: 0x4)
    float LeanAngleNoiseBias;                                                         // 0x059C (size: 0x4)
    FVector2D LeanAngleSpeedRange;                                                    // 0x05A0 (size: 0x8)
    FVector2D LeanAngleNoiseNormalizedLeanRange;                                      // 0x05A8 (size: 0x8)
    bool SkipNextFallCheck;                                                           // 0x05B0 (size: 0x1)
    float UnfilteredInputLeanAngle;                                                   // 0x05B4 (size: 0x4)
    float InputLeanAngle;                                                             // 0x05B8 (size: 0x4)
    float TargetLeanAngle;                                                            // 0x05BC (size: 0x4)
    float LeanAngleNoise;                                                             // 0x05C0 (size: 0x4)
    float CurrentLeanAngle;                                                           // 0x05C4 (size: 0x4)
    float CurrentLeanAnglePercentage;                                                 // 0x05C8 (size: 0x4)
    float CurrentLeanSpeed;                                                           // 0x05CC (size: 0x4)
    float CurrentLeanAcceleration;                                                    // 0x05D0 (size: 0x4)
    float NormalizedLean;                                                             // 0x05D4 (size: 0x4)
    float LeanPercentage;                                                             // 0x05D8 (size: 0x4)
    float TargetLeanPercentage;                                                       // 0x05DC (size: 0x4)
    float DesiredSteerAngle;                                                          // 0x05E0 (size: 0x4)
    float SteadyStateSteerAngle;                                                      // 0x05E4 (size: 0x4)
    float IdealSteerAngle;                                                            // 0x05E8 (size: 0x4)
    float CurrentSteerAngle;                                                          // 0x05EC (size: 0x4)
    float CurrentHandlebarSteer;                                                      // 0x05F0 (size: 0x4)
    float CurrentLeanTimeScale;                                                       // 0x05F4 (size: 0x4)
    bool UseForcedSteerAngle;                                                         // 0x05F8 (size: 0x1)
    float ForcedSteerAngle;                                                           // 0x05FC (size: 0x4)
    float CurrentWheelieAngle;                                                        // 0x0600 (size: 0x4)
    float DesiredLeanTorque;                                                          // 0x0604 (size: 0x4)
    float DesiredFrontSideForce;                                                      // 0x0608 (size: 0x4)
    float DesiredSlipAngle;                                                           // 0x060C (size: 0x4)
    float EstimatedFrontSideForce;                                                    // 0x0610 (size: 0x4)
    FVector FrontVelocitySide;                                                        // 0x0614 (size: 0xC)
    FVector FrontVelocityUp;                                                          // 0x0620 (size: 0xC)
    float ActualOmega;                                                                // 0x062C (size: 0x4)
    float DesiredOmega;                                                               // 0x0630 (size: 0x4)
    FVector GyroscopicYawMomentum;                                                    // 0x0634 (size: 0xC)
    FVector GyroscopicRollMomentum;                                                   // 0x0640 (size: 0xC)
    bool IsFallen;                                                                    // 0x064C (size: 0x1)
    bool IsReverse;                                                                   // 0x064D (size: 0x1)
    FVector FallPosition;                                                             // 0x0650 (size: 0xC)
    FVector FallVelocityDirection;                                                    // 0x065C (size: 0xC)
    float ActualSideForce;                                                            // 0x0668 (size: 0x4)
    float IdealSideForce;                                                             // 0x066C (size: 0x4)
    float TotalSideForce;                                                             // 0x0670 (size: 0x4)
    float AppliedSideForce;                                                           // 0x0674 (size: 0x4)
    float RequiredAdditionalTorqueOnZ;                                                // 0x0678 (size: 0x4)
    FVector TerrainNormal;                                                            // 0x067C (size: 0xC)
    float TerrainSlope;                                                               // 0x0688 (size: 0x4)
    float TerrainInclination;                                                         // 0x068C (size: 0x4)
    float FrontRestLoad;                                                              // 0x0690 (size: 0x4)
    float LongitudinalGripPeak;                                                       // 0x0694 (size: 0x4)
    float LateralGripPeak;                                                            // 0x0698 (size: 0x4)
    float MaxLeanAngle;                                                               // 0x069C (size: 0x4)
    float HelpFactorLoadScale;                                                        // 0x06A0 (size: 0x4)
    float StabilityDesiredAcceleration;                                               // 0x06A4 (size: 0x4)
    float BurnoutSteerInput;                                                          // 0x06A8 (size: 0x4)
    float BurnoutCurrentSpeed;                                                        // 0x06AC (size: 0x4)
    float BurnoutDesiredSpeed;                                                        // 0x06B0 (size: 0x4)
    float CurrentBurnoutHelpReduction;                                                // 0x06B4 (size: 0x4)
    float CurrentBurnoutHelpReductionTimer;                                           // 0x06B8 (size: 0x4)
    float CurrentHelpReduction;                                                       // 0x06BC (size: 0x4)
    float CurrentCollisionHelpReduction;                                              // 0x06C0 (size: 0x4)
    float CurrentCollisionHelpReductionTimer;                                         // 0x06C4 (size: 0x4)
    float CurrentCollisionHelpAddition;                                               // 0x06C8 (size: 0x4)
    float CurrentCollisionStabilityReduction;                                         // 0x06CC (size: 0x4)
    float CurrentCollisionStabilityReductionTimer;                                    // 0x06D0 (size: 0x4)
    float CurrentCollisionStabilityAddition;                                          // 0x06D4 (size: 0x4)
    bool IsColliding;                                                                 // 0x06D8 (size: 0x1)
    float CollisionDuration;                                                          // 0x06DC (size: 0x4)
    float CurrentCurvatureInvRadius;                                                  // 0x06E0 (size: 0x4)
    float IdealCurvatureInvRadius;                                                    // 0x06E4 (size: 0x4)
    float RiderLongitudinalWeightFiltered;                                            // 0x06E8 (size: 0x4)
    float RiderLateralWeightFiltered;                                                 // 0x06EC (size: 0x4)
    float RiderPositionFiltered;                                                      // 0x06F0 (size: 0x4)
    FVector ImpactImpulse;                                                            // 0x06F4 (size: 0xC)
    float CollisionImpulseMagnitude;                                                  // 0x0700 (size: 0x4)
    float ImpactImpulseMagnitude;                                                     // 0x0704 (size: 0x4)
    float ImpactImpulseHorizontalMagnitude;                                           // 0x0708 (size: 0x4)
    float ImpactImpulseVerticalMagnitude;                                             // 0x070C (size: 0x4)
    float LastCollisionImpulseMagnitude;                                              // 0x0710 (size: 0x4)
    float LastImpactImpulseMagnitude;                                                 // 0x0714 (size: 0x4)
    float LastImpactImpulseHorizontalMagnitude;                                       // 0x0718 (size: 0x4)
    float LastImpactImpulseVerticalMagnitude;                                         // 0x071C (size: 0x4)
    FBikeInputHandlerBikeInputFallenEvent BikeInputFallenEvent;                       // 0x0720 (size: 0x10)
    void BikeInputFallenDelegate(class UBikeInputHandler* Sender);
    FRiderComponent Rider;                                                            // 0x0730 (size: 0x440)
    bool bInitRiderPropertiesFromBikeInputHandler;                                    // 0x0B70 (size: 0x1)
    bool SimulateRider;                                                               // 0x0B71 (size: 0x1)
    FVector RiderCOMOffset;                                                           // 0x0B74 (size: 0xC)
    bool bCorrectRiderCOMOffsetWithGravity;                                           // 0x0B80 (size: 0x1)
    ERiderVisualTransform RiderVisualTransform;                                       // 0x0B81 (size: 0x1)
    FRuntimeFloatCurve RiderPitchCurve;                                               // 0x0B88 (size: 0x88)
    float InheritTargetLean;                                                          // 0x0C10 (size: 0x4)
    float InheritVelocityPitch;                                                       // 0x0C14 (size: 0x4)
    float InheritVelocityYaw;                                                         // 0x0C18 (size: 0x4)
    float InheritVelocityYawLookAhead;                                                // 0x0C1C (size: 0x4)
    FRotator InheritRotationLimit;                                                    // 0x0C20 (size: 0xC)
    float RiderSaddleHeight;                                                          // 0x0C2C (size: 0x4)
    FVector RiderBaseOffset;                                                          // 0x0C30 (size: 0xC)
    FVector RiderForwardOffset;                                                       // 0x0C3C (size: 0xC)
    FVector RiderBackwardOffset;                                                      // 0x0C48 (size: 0xC)
    FVector RiderLateralOffset;                                                       // 0x0C54 (size: 0xC)
    FVector RiderStoppedForwardOffset;                                                // 0x0C60 (size: 0xC)
    FVector RiderStoppedBackwardOffset;                                               // 0x0C6C (size: 0xC)
    FVector RiderStoppedLateralOffset;                                                // 0x0C78 (size: 0xC)
    float RiderStoppedSpeed;                                                          // 0x0C84 (size: 0x4)
    float RiderWeightInfluence;                                                       // 0x0C88 (size: 0x4)
    float RiderLeanInfluence;                                                         // 0x0C8C (size: 0x4)
    float RiderMass;                                                                  // 0x0C90 (size: 0x4)
    FVector RiderInertiaTensorScale;                                                  // 0x0C94 (size: 0xC)
    FVector RiderTorqueAppliedOnBikeMultiplier;                                       // 0x0CA0 (size: 0xC)
    float RiderK;                                                                     // 0x0CAC (size: 0x4)
    float RiderDamp;                                                                  // 0x0CB0 (size: 0x4)
    float RiderAngularK;                                                              // 0x0CB4 (size: 0x4)
    float RiderAngularDamp;                                                           // 0x0CB8 (size: 0x4)
    float RiderAngularDampChassisFactor;                                              // 0x0CBC (size: 0x4)
    bool bUseNewRiderDelta;                                                           // 0x0CC0 (size: 0x1)
    float RiderBikeVelocityAlignmentFactor;                                           // 0x0CC4 (size: 0x4)
    bool TorqueBasedRiderMovement;                                                    // 0x0CC8 (size: 0x1)
    FRuntimeFloatCurve RiderDrag;                                                     // 0x0CD0 (size: 0x88)
    FRuntimeFloatCurve RiderDragScaleCurve;                                           // 0x0D58 (size: 0x88)
    float RiderDragScale;                                                             // 0x0DE0 (size: 0x4)

    void StartFallClient();
    void StartFall();
}; // Size: 0xEA0

class UCarAirControl : public UVehicleElement
{
    float DampX;                                                                      // 0x00D0 (size: 0x4)
    float DampY;                                                                      // 0x00D4 (size: 0x4)
    float DampZ;                                                                      // 0x00D8 (size: 0x4)
    float BlendTime;                                                                  // 0x00DC (size: 0x4)
    FVector2D BlendTimeRange;                                                         // 0x00E0 (size: 0x8)
    FVector2D VerticalSpeedRange;                                                     // 0x00E8 (size: 0x8)
    float VerticalSpeedInfluenceX;                                                    // 0x00F0 (size: 0x4)
    float VerticalSpeedInfluenceY;                                                    // 0x00F4 (size: 0x4)
    float VerticalSpeedInfluenceZ;                                                    // 0x00F8 (size: 0x4)
    FVector SteerControl;                                                             // 0x00FC (size: 0xC)
    FVector WeightLongitudinalControl;                                                // 0x0108 (size: 0xC)
    FVector WeightLateralControl;                                                     // 0x0114 (size: 0xC)
    FVector RiderPositionControl;                                                     // 0x0120 (size: 0xC)
    FVector ControlledAngularVelocity;                                                // 0x012C (size: 0xC)
    float ControlledAngularVelocityReactivity;                                        // 0x0138 (size: 0x4)
    bool UseAngularSpeedRange;                                                        // 0x013C (size: 0x1)
    FVector2D AngularSpeedRange;                                                      // 0x0140 (size: 0x8)
    FVector SteerForceControl;                                                        // 0x0148 (size: 0xC)
    FVector WeightLongitudinalForceControl;                                           // 0x0154 (size: 0xC)
    FVector WeightLateralForceControl;                                                // 0x0160 (size: 0xC)
    FVector RiderPositionForceControl;                                                // 0x016C (size: 0xC)
    float HelpFactorX;                                                                // 0x0178 (size: 0x4)
    float HelpFactorY;                                                                // 0x017C (size: 0x4)
    float HelpFactorZ;                                                                // 0x0180 (size: 0x4)
    float ElapsedTime;                                                                // 0x0184 (size: 0x4)

}; // Size: 0x188

class UCarInputHandler : public UInputHandler
{
    bool SteeringWheelEnabled;                                                        // 0x02B8 (size: 0x1)
    FRuntimeFloatCurve SteeringWheelCurve;                                            // 0x02C0 (size: 0x88)
    float SteeringWheelSteerLinearity;                                                // 0x0348 (size: 0x4)
    float SteeringWheelSteerDeadzone;                                                 // 0x034C (size: 0x4)
    float SteeringWheelThrottleLeverLinearity;                                        // 0x0350 (size: 0x4)
    float SteeringWheelThrottleLeverDeadzone;                                         // 0x0354 (size: 0x4)
    float SteeringWheelBrakeLeverLinearity;                                           // 0x0358 (size: 0x4)
    float SteeringWheelBrakeLeverDeadzone;                                            // 0x035C (size: 0x4)
    float SteeringWheelClutchLeverLinearity;                                          // 0x0360 (size: 0x4)
    float SteeringWheelClutchLeverDeadzone;                                           // 0x0364 (size: 0x4)
    bool SteerAssistEnabled;                                                          // 0x0368 (size: 0x1)
    float SteerMultiplier;                                                            // 0x036C (size: 0x4)
    float SpeedMultiplier;                                                            // 0x0370 (size: 0x4)
    float CountersteerRealignReduction;                                               // 0x0374 (size: 0x4)
    float SteerSpeedResponseFactor;                                                   // 0x0378 (size: 0x4)
    float RealignSpeedFactor;                                                         // 0x037C (size: 0x4)
    bool ManualClutch;                                                                // 0x0380 (size: 0x1)
    bool UseHShifter;                                                                 // 0x0381 (size: 0x1)
    float ShifterChangeTime;                                                          // 0x0384 (size: 0x4)
    float ShifterClutchTime;                                                          // 0x0388 (size: 0x4)
    float SteeringWheelsGripPeak;                                                     // 0x038C (size: 0x4)
    float SteeringWheelsGripThreshold;                                                // 0x0390 (size: 0x4)
    float CurrentSteerRange;                                                          // 0x0394 (size: 0x4)

}; // Size: 0x398

class UCorneringABSVehicleElement : public UVehicleElement
{
    FVector2D ABSSpeedThresholds;                                                     // 0x00D0 (size: 0x8)
    FVector2D ABSSlipThresholdsDry;                                                   // 0x00D8 (size: 0x8)
    FVector2D ABSSlipThresholdsWet;                                                   // 0x00E0 (size: 0x8)
    float ABSIntensity;                                                               // 0x00E8 (size: 0x4)
    float ABSOffIntensity;                                                            // 0x00EC (size: 0x4)
    bool bApplyABSOnHandbrake;                                                        // 0x00F0 (size: 0x1)
    FVehicleElementInterventionData ABSInterventionData;                              // 0x00F8 (size: 0x18)
    bool bEnableBrakeModulation;                                                      // 0x0110 (size: 0x1)
    bool bBrakeModulationDirectlyApplied;                                             // 0x0111 (size: 0x1)
    float BrakeModulationIntensity;                                                   // 0x0114 (size: 0x4)
    float BrakeModulationSpeedThreshold;                                              // 0x0118 (size: 0x4)
    float BrakeModulationNormalizedLeanThreshold;                                     // 0x011C (size: 0x4)
    float BrakeModulationLeanSpeedThreshold;                                          // 0x0120 (size: 0x4)
    float BrakeModulationYawThreshold;                                                // 0x0124 (size: 0x4)
    FVehicleElementInterventionData BrakeModulationInterventionData;                  // 0x0128 (size: 0x18)
    TArray<float> SpeedRatios;                                                        // 0x0140 (size: 0x10)

}; // Size: 0x150

class UFuelTankVehicleElement : public UVehicleElement
{
    float Capacity;                                                                   // 0x00D0 (size: 0x4)
    float BSFC;                                                                       // 0x00D4 (size: 0x4)
    float BSFCMapNormCenterY;                                                         // 0x00D8 (size: 0x4)
    float BSFCMapMaxMultiplier;                                                       // 0x00DC (size: 0x4)
    float BSFCMapEllipticFactor;                                                      // 0x00E0 (size: 0x4)
    float FuelQuantity;                                                               // 0x00E4 (size: 0x4)
    float FuelConsumptionRate;                                                        // 0x00E8 (size: 0x4)
    float DynamicBSFC;                                                                // 0x00EC (size: 0x4)

}; // Size: 0x108

class UIgnitionPxVirtualHeightFieldAdapter : public UIgnitionHeightField
{
}; // Size: 0xE8

class UIgnitionVehiclePhysicsSetup : public UIgnitionDataAsset
{
    FChassisData CHASSIS;                                                             // 0x0040 (size: 0x94)
    FSkeletonData Skeleton;                                                           // 0x00D8 (size: 0x60)
    float MaxSpeedForSweep;                                                           // 0x0138 (size: 0x4)
    FSuspensionData FrontSuspension;                                                  // 0x0140 (size: 0x178)
    FSuspensionData RearSuspension;                                                   // 0x02B8 (size: 0x178)
    FWheelData FrontWheel;                                                            // 0x0430 (size: 0x78)
    FWheelData RearWheel;                                                             // 0x04A8 (size: 0x78)
    FSteerData Steer;                                                                 // 0x0520 (size: 0x4)
    FEngineData Engine;                                                               // 0x0528 (size: 0x220)
    FTransmissionData Transmission;                                                   // 0x0748 (size: 0x38)
    FDifferentialData Differential;                                                   // 0x0780 (size: 0x40)
    FBrakeData Brake;                                                                 // 0x07C0 (size: 0x280)
    FAerodynamicData Aerodynamic;                                                     // 0x0A40 (size: 0x28)
    TArray<class TSubclassOf<UVehicleElement>> VehicleElements;                       // 0x0A68 (size: 0x10)
    TArray<class UDataTable*> TuningDataTables;                                       // 0x0A78 (size: 0x10)
    class UDataTable* TuningDefault;                                                  // 0x0A88 (size: 0x8)
    class UDataTable* TuningActions;                                                  // 0x0A90 (size: 0x8)

}; // Size: 0xA98

class UIgnitionVehiclePhysicsSetupDataAssetTranslator : public UIgnitionDataAssetTranslator
{
}; // Size: 0x28

class UInputHandler : public UVehicleElement
{
    float SteerPow;                                                                   // 0x00D0 (size: 0x4)
    float SteerK;                                                                     // 0x00D4 (size: 0x4)
    float SteerDamp;                                                                  // 0x00D8 (size: 0x4)
    float SteerMaxSpeed;                                                              // 0x00DC (size: 0x4)
    float SteerIntegrationSpeedMultiplier;                                            // 0x00E0 (size: 0x4)
    float PreventGearUpChangeThrottleFactor;                                          // 0x00E4 (size: 0x4)
    float PreventGearUpChangeThrottleLinearity;                                       // 0x00E8 (size: 0x4)
    float PreventGearDownChangeThrottleFactor;                                        // 0x00EC (size: 0x4)
    float PreventGearDownChangeThrottleLinearity;                                     // 0x00F0 (size: 0x4)
    float GearUpChangeTime;                                                           // 0x00F4 (size: 0x4)
    float GearDownChangeTime;                                                         // 0x00F8 (size: 0x4)
    bool ReleaseThrottleOnShift;                                                      // 0x00FC (size: 0x1)
    bool ModulateThrottleOnUpShift;                                                   // 0x00FD (size: 0x1)
    int32 GearWhenStopped;                                                            // 0x0100 (size: 0x4)
    FInputHandlerTransmissionSettings TransmissionSettings;                           // 0x0108 (size: 0x18)
    bool GearChangeOverLimitEnabled;                                                  // 0x0120 (size: 0x1)
    float OverLimitMinChangeSpeed;                                                    // 0x0124 (size: 0x4)
    float OverLimitChangeTime;                                                        // 0x0128 (size: 0x4)
    float OverLimitChangeTimeThreshold;                                               // 0x012C (size: 0x4)
    float OverLimitRpmPercentage;                                                     // 0x0130 (size: 0x4)
    float AutomaticGearOverrideTime;                                                  // 0x0134 (size: 0x4)
    float NeutralGearMaxSpeed;                                                        // 0x0138 (size: 0x4)
    float ChangeUpMinSpeed;                                                           // 0x013C (size: 0x4)
    bool PressClutchOnHandbrake;                                                      // 0x0140 (size: 0x1)
    bool AutomaticTransmission;                                                       // 0x0141 (size: 0x1)
    float ClucthMinRPMPercentage;                                                     // 0x0144 (size: 0x4)
    float ClucthMaxRPMPercentage;                                                     // 0x0148 (size: 0x4)
    FVector2D ClucthReleaseVelocityRange;                                             // 0x014C (size: 0x8)
    FClutchFeathering ClutchFeatheringOnStart;                                        // 0x0154 (size: 0x28)
    FClutchFeathering ClutchFeathering;                                               // 0x017C (size: 0x28)
    float JoinedBrakesFactor;                                                         // 0x01A4 (size: 0x4)
    float JoinedBrakesFrontFactor;                                                    // 0x01A8 (size: 0x4)
    float JoinedBrakesRearFactor;                                                     // 0x01AC (size: 0x4)
    float MaxThrottleInReverse;                                                       // 0x01B0 (size: 0x4)
    bool ApplyBrakeWithNoInputInReverse;                                              // 0x01B4 (size: 0x1)
    bool EnableReverseOnlyWhenStopped;                                                // 0x01B5 (size: 0x1)
    bool EnableReversePressingBrakeWhenStopped;                                       // 0x01B6 (size: 0x1)
    float BurnoutMinSpeed;                                                            // 0x01B8 (size: 0x4)
    bool IsAccelerating;                                                              // 0x01BC (size: 0x1)
    bool IsBraking;                                                                   // 0x01BD (size: 0x1)
    bool IsUsingHandbrake;                                                            // 0x01BE (size: 0x1)
    bool IsPressingClutch;                                                            // 0x01BF (size: 0x1)
    bool IsInReverse;                                                                 // 0x01C0 (size: 0x1)
    bool IsAtLowSpeed;                                                                // 0x01C1 (size: 0x1)
    bool IsDoingBurnout;                                                              // 0x01C2 (size: 0x1)
    bool HasStopped;                                                                  // 0x01C3 (size: 0x1)
    bool InStartingSequence;                                                          // 0x01C4 (size: 0x1)
    bool RequestingReverse;                                                           // 0x01C5 (size: 0x1)
    bool DetachInput;                                                                 // 0x01C6 (size: 0x1)
    bool UsingSteeringWheel;                                                          // 0x01C7 (size: 0x1)
    float TotalGearChangeTime;                                                        // 0x01C8 (size: 0x4)
    float TimeSinceLastGearChange;                                                    // 0x01CC (size: 0x4)
    float TimeOverLimit;                                                              // 0x01D0 (size: 0x4)
    float ClutchChangeTime;                                                           // 0x01D4 (size: 0x4)
    float ClutchFeatheringTimer;                                                      // 0x01D8 (size: 0x4)
    bool bChangedUp;                                                                  // 0x01DC (size: 0x1)
    float NoGearChangeTimer;                                                          // 0x01E0 (size: 0x4)
    float ReverseTimer;                                                               // 0x01E4 (size: 0x4)
    float PreventGearUpChangeFactor;                                                  // 0x01E8 (size: 0x4)
    float PreventGearDownChangeFactor;                                                // 0x01EC (size: 0x4)
    TArray<float> ChangeUpRPM;                                                        // 0x0218 (size: 0x10)
    TArray<float> ChangeUpWithThrottleRPM;                                            // 0x0228 (size: 0x10)
    TArray<float> ChangeDownRPM;                                                      // 0x0238 (size: 0x10)
    TArray<float> ChangeDownWithThrottleRPM;                                          // 0x0248 (size: 0x10)
    TArray<float> ManualChangeDownLimitsRPM;                                          // 0x0258 (size: 0x10)
    TArray<float> ChangeUpSpeeds;                                                     // 0x0268 (size: 0x10)
    TArray<float> ChangeUpSpeedsWithThrottle;                                         // 0x0278 (size: 0x10)
    TArray<float> ChangeDownSpeeds;                                                   // 0x0288 (size: 0x10)
    TArray<float> ChangeDownSpeedsWithThrottle;                                       // 0x0298 (size: 0x10)
    TArray<float> ManualChangeDownSpeedLimits;                                        // 0x02A8 (size: 0x10)

    bool HasReverse();
}; // Size: 0x2B8

class UMXBikeAirControl : public UBikeAirControl
{
    float ScrubMinSpeed;                                                              // 0x0210 (size: 0x4)
    float ScrubMinLeanAngle;                                                          // 0x0214 (size: 0x4)
    float ScrubMinSteer;                                                              // 0x0218 (size: 0x4)
    float ScrubMinWeightLateral;                                                      // 0x021C (size: 0x4)
    float ScrubMaxWeightLongitudinal;                                                 // 0x0220 (size: 0x4)
    FVector2D ScrubPosErrorTimeRange;                                                 // 0x0224 (size: 0x8)
    FRuntimeFloatCurve ScrubPoseErrorTimeScale;                                       // 0x0230 (size: 0x88)
    FVector2D ScrubPoseErrorTimeFadeDuration;                                         // 0x02B8 (size: 0x8)
    float ScrubAirborneVelocityCorrection;                                            // 0x02C0 (size: 0x4)
    float ScrubRiderForce;                                                            // 0x02C4 (size: 0x4)
    FVector2D ScrubAmplitudeLeanRange;                                                // 0x02C8 (size: 0x8)
    FVector2D ScrubRollEvolutionRange;                                                // 0x02D0 (size: 0x8)
    FVector2D ScrubPitchEvolutionRange;                                               // 0x02D8 (size: 0x8)
    FVector2D ScrubYawEvolutionRange;                                                 // 0x02E0 (size: 0x8)
    float ScrubSteerDeadzone;                                                         // 0x02E8 (size: 0x4)
    float ScrubWeightLateralDeadzone;                                                 // 0x02EC (size: 0x4)
    float ScrubWeightLongitudinalDeadzone;                                            // 0x02F0 (size: 0x4)
    FRotator ScrubReferenceRotatorMin;                                                // 0x02F4 (size: 0xC)
    FRotator ScrubReferenceRotatorMax;                                                // 0x0300 (size: 0xC)
    FVector2D ScrubReferenceRotatorSpeedRange;                                        // 0x030C (size: 0x8)
    FRuntimeFloatCurve ScrubReferenceRotatorSpeedScale;                               // 0x0318 (size: 0x88)
    FVector2D ScrubReferenceRotatorSpeedFadeDuration;                                 // 0x03A0 (size: 0x8)
    FRuntimeFloatCurve ScrubReferenceRotatorSpeedScaleDependingOnAngle;               // 0x03A8 (size: 0x88)
    FVector2D ScrubReferenceRotatorAlignmentRange;                                    // 0x0430 (size: 0x8)
    FVector2D ScrubReferenceRotatorSpeedMultiplierRange;                              // 0x0438 (size: 0x8)
    FVector2D ScrubReferenceRotatorSpeedFilterTimeRange;                              // 0x0440 (size: 0x8)
    float ScrubMaxInertia;                                                            // 0x0448 (size: 0x4)
    FVector2D ScrubInertiaAngularSpeedRange;                                          // 0x044C (size: 0x8)
    float ScrubPitchCorrectionMaxAngle;                                               // 0x0454 (size: 0x4)
    float ScrubPitchCorrectionSpeed;                                                  // 0x0458 (size: 0x4)
    FRuntimeFloatCurve ScrubPitchCorrectionSpeedVelocityAlignmentInfluence;           // 0x0460 (size: 0x88)
    FVector2D ScrubPitchCorrectionEngineInfluenceAlignmentRange;                      // 0x04E8 (size: 0x8)
    float ScrubRollCorrectionMaxAngle;                                                // 0x04F0 (size: 0x4)
    float ScrubRollCorrectionDuration;                                                // 0x04F4 (size: 0x4)
    FRuntimeFloatCurve ScrubRollCorrectionOverTime;                                   // 0x04F8 (size: 0x88)
    FRuntimeFloatCurve ScrubRollCorrectionOverAngle;                                  // 0x0580 (size: 0x88)
    float ScrubSteerFactor;                                                           // 0x0608 (size: 0x4)
    float ScrubFallLeanLimitAirborne;                                                 // 0x060C (size: 0x4)
    float ScrubFallPitchLimitAirborne;                                                // 0x0610 (size: 0x4)
    float ScrubGripReduction;                                                         // 0x0614 (size: 0x4)
    bool UseAlternativeRotationOrderInWhip;                                           // 0x0618 (size: 0x1)
    float WhipPosErrorTime;                                                           // 0x061C (size: 0x4)
    FVector2D WhipDistanceFromGroundRange;                                            // 0x0620 (size: 0x8)
    float WhipRiderForce;                                                             // 0x0628 (size: 0x4)
    float WhipAirborneVelocityCorrection;                                             // 0x062C (size: 0x4)
    float WhipMaxDeltaVelocity;                                                       // 0x0630 (size: 0x4)
    FVector2D WhipSteerDeadzone;                                                      // 0x0634 (size: 0x8)
    FVector2D WhipWeightLongitudinalDeadzone;                                         // 0x063C (size: 0x8)
    FVector2D WhipWeightLateralDeadzone;                                              // 0x0644 (size: 0x8)
    FVector2D WhipRiderPositionDeadzone;                                              // 0x064C (size: 0x8)
    FClampedRangeTranslator WhipWeightLongitudinalInfluenceTuning;                    // 0x0658 (size: 0xA0)
    FClampedRangeTranslator WhipWeightLateralInfluenceTuning;                         // 0x06F8 (size: 0xA0)
    FClampedRangeTranslator WhipRiderPositionInfluenceTuning;                         // 0x0798 (size: 0xA0)
    FClampedRangeTranslator WhipLeversInfluenceTuning;                                // 0x0838 (size: 0xA0)
    FRotator WhipRotationX;                                                           // 0x08D8 (size: 0xC)
    FRotator WhipRotationY;                                                           // 0x08E4 (size: 0xC)
    FRotator WhipRotationZ;                                                           // 0x08F0 (size: 0xC)
    FRotator WhipRotationW;                                                           // 0x08FC (size: 0xC)
    FVector WhipRotationScaleX;                                                       // 0x0908 (size: 0xC)
    FVector WhipRotationScaleY;                                                       // 0x0914 (size: 0xC)
    FVector WhipRotationScaleZ;                                                       // 0x0920 (size: 0xC)
    FVector WhipRotationScaleW;                                                       // 0x092C (size: 0xC)
    FVector WhipReferenceRotatorSpeed;                                                // 0x0938 (size: 0xC)
    FVector WhipRotSpeedRange;                                                        // 0x0944 (size: 0xC)
    FRotator WhipReturnToNeutralFactor;                                               // 0x0950 (size: 0xC)
    FVector2D WhipReturnToNeutralAngleRange;                                          // 0x095C (size: 0x8)
    bool bUseDifferentAngleRangeForInertia;                                           // 0x0964 (size: 0x1)
    FVector2D WhipInertiaAngleRange;                                                  // 0x0968 (size: 0x8)
    FRotator WhipInertiaFactor;                                                       // 0x0970 (size: 0xC)
    float PitchControlThrottleAngle;                                                  // 0x097C (size: 0x4)
    float PitchControlBrakeAngle;                                                     // 0x0980 (size: 0x4)
    float PitchControlRiderPositionAngle;                                             // 0x0984 (size: 0x4)
    float WhipHandlebarSteerInfluence;                                                // 0x0988 (size: 0x4)
    float WhipHandlebarWeightInfluence;                                               // 0x098C (size: 0x4)
    FVector2D WhipHandlebarSteerBlendRange;                                           // 0x0990 (size: 0x8)
    FVector2D WhipHandlebarSteerFallVelocityBlendRange;                               // 0x0998 (size: 0x8)
    FVector2D RiderMovementAngleRange;                                                // 0x09A0 (size: 0x8)
    float RiderInputActiveJumpTime;                                                   // 0x09A8 (size: 0x4)
    bool RiderAllowInAirDirectionChange;                                              // 0x09AC (size: 0x1)
    bool IsScrubbing;                                                                 // 0x09AD (size: 0x1)
    float ScrubTime;                                                                  // 0x09B0 (size: 0x4)
    float ScrubAmplitude;                                                             // 0x09B4 (size: 0x4)
    float ScrubDir;                                                                   // 0x09B8 (size: 0x4)
    float ScrubWeightLateral;                                                         // 0x09BC (size: 0x4)
    float ScrubSteer;                                                                 // 0x09C0 (size: 0x4)
    float ScrubWeightLateralAccumulator;                                              // 0x09C4 (size: 0x4)
    float ScrubSteerAccumulator;                                                      // 0x09C8 (size: 0x4)
    float ScrubIntensity;                                                             // 0x09CC (size: 0x4)
    FRotator ScrubTargetRotator;                                                      // 0x09D0 (size: 0xC)
    float ScrubPitchCorrection;                                                       // 0x09DC (size: 0x4)
    float ScrubRollCorrection;                                                        // 0x09E0 (size: 0x4)
    float ScrubVelocityAlignmentFactor;                                               // 0x09E4 (size: 0x4)
    float ScrubRotatorSpeedScaleOnTime;                                               // 0x09E8 (size: 0x4)
    float ScrubRotatorSpeedScaleOnAngle;                                              // 0x09EC (size: 0x4)
    float ScrubRotatorSpeedMultiplier;                                                // 0x09F0 (size: 0x4)
    FVector ScrubIdealPoseSpeed;                                                      // 0x09F4 (size: 0xC)
    FVector ScrubTargetPoseSpeed;                                                     // 0x0A00 (size: 0xC)
    float ScrubPoseSpeed;                                                             // 0x0A0C (size: 0x4)
    float ScrubRollCorrectionScale;                                                   // 0x0A10 (size: 0x4)
    float ScrubRollCorrectionTime;                                                    // 0x0A14 (size: 0x4)
    float ScrubPoseErrorTimeScaleOnTime;                                              // 0x0A18 (size: 0x4)
    FVector4 WhipInput;                                                               // 0x0A20 (size: 0x10)
    FVector WhipPoseSpeed;                                                            // 0x0A30 (size: 0xC)
    float WhipRotatorSpeed;                                                           // 0x0A3C (size: 0x4)
    float WhipCurrentRotatorAngle;                                                    // 0x0A40 (size: 0x4)
    float RiderInput;                                                                 // 0x0A44 (size: 0x4)
    float VelocityAlignment;                                                          // 0x0A48 (size: 0x4)
    float JumpTime;                                                                   // 0x0A4C (size: 0x4)
    float JumpDirectionAngle;                                                         // 0x0A50 (size: 0x4)
    float JumpDirectionDeltaAngle;                                                    // 0x0A54 (size: 0x4)
    float JumpCorrectionScale;                                                        // 0x0A58 (size: 0x4)
    class UMXBikeInputHandler* BikeInputHandler;                                      // 0x0A60 (size: 0x8)

    bool IsDoingScrub();
    float GetScrubIntensity();
    float GetScrubDirection();
}; // Size: 0xA70

class UMXBikeInputHandler : public UBikeInputHandler
{
    bool bOverrideLeanLimit;                                                          // 0x0EA0 (size: 0x1)
    FClampedRangeTranslator LeanLimitSpeedTuning;                                     // 0x0EA8 (size: 0xA0)
    FClampedRangeTranslator LeanLimitSpeedTuningWet;                                  // 0x0F48 (size: 0xA0)
    float StoppedLeanLimit;                                                           // 0x0FE8 (size: 0x4)
    float StoppedSpeedThreshold;                                                      // 0x0FEC (size: 0x4)
    FClampedRangeTranslator TerrainInfluenceSpeedTuning;                              // 0x0FF0 (size: 0xA0)
    float TerrainInfluenceMaxAngle;                                                   // 0x1090 (size: 0x4)
    FRuntimeFloatCurve TerrainInfluenceDeltaLeanLimitModulation;                      // 0x1098 (size: 0x88)
    FClampedRangeTranslator TerrainInfluenceDeltaLeanLimitModulationMultiplier;       // 0x1120 (size: 0xA0)
    FVector2D LeanLimitDeltaSpeedRange;                                               // 0x11C0 (size: 0x8)
    float ThrottleLeanDeltaAngle;                                                     // 0x11C8 (size: 0x4)
    float BrakeLeanDeltaAngle;                                                        // 0x11CC (size: 0x4)
    float WeightLeanDeltaAngle;                                                       // 0x11D0 (size: 0x4)
    float RiderLeanDeltaAngle;                                                        // 0x11D4 (size: 0x4)
    float RiderLeanDeltaSpeedMultiplier;                                              // 0x11D8 (size: 0x4)
    float LeanLimitAirborne;                                                          // 0x11DC (size: 0x4)
    FVector2D LeanLimitAirborneDistanceFromGroundRange;                               // 0x11E0 (size: 0x8)
    FVector2D LeanLimitSkidRange;                                                     // 0x11E8 (size: 0x8)
    float LeanLimitSkidLinearity;                                                     // 0x11F0 (size: 0x4)
    FClampedRangeTranslator LeanLimitSkidReduction;                                   // 0x11F8 (size: 0xA0)
    float LeanLimitSkidScale;                                                         // 0x1298 (size: 0x4)
    FVector2D StoppieRange;                                                           // 0x129C (size: 0x8)
    float StoppieLeanLimit;                                                           // 0x12A4 (size: 0x4)
    float StoppieLeanLimitTerrainInfluence;                                           // 0x12A8 (size: 0x4)
    float BurnoutLeanLimit;                                                           // 0x12AC (size: 0x4)
    float LeanLimitExtraAngle;                                                        // 0x12B0 (size: 0x4)
    bool bOverrideLeanTimeScale;                                                      // 0x12B4 (size: 0x1)
    FRuntimeFloatCurve LeanTimeScaleCurve;                                            // 0x12B8 (size: 0x88)
    FClampedRangeTranslator LeanTimeScaleSpeedTuning;                                 // 0x1340 (size: 0xA0)
    float LeanTimeScaleAirborne;                                                      // 0x13E0 (size: 0x4)
    float LeanTimeScaleMultiplier;                                                    // 0x13E4 (size: 0x4)
    bool bOverrideHandlebarTimeScale;                                                 // 0x13E8 (size: 0x1)
    FRuntimeFloatCurve HandlebarTimeScaleCurve;                                       // 0x13F0 (size: 0x88)
    FClampedRangeTranslator HandlebarTimeScaleTuning;                                 // 0x1478 (size: 0xA0)
    float HandlebarTimeScaleAirborne;                                                 // 0x1518 (size: 0x4)
    float HandlebarTimeScaleMultiplier;                                               // 0x151C (size: 0x4)
    bool bOverrideFallLeanLimit;                                                      // 0x1520 (size: 0x1)
    FClampedRangeTranslator FallLeanLimitSpeedTuning;                                 // 0x1528 (size: 0xA0)
    FVector2D FallLeanLimitDeltaSpeedRange;                                           // 0x15C8 (size: 0x8)
    float FallLeanLimitWeightDelta;                                                   // 0x15D0 (size: 0x4)
    float FallLeanLimitRiderDelta;                                                    // 0x15D4 (size: 0x4)
    float FallLeanLimitUpFactor;                                                      // 0x15D8 (size: 0x4)
    float FallLeanLimitDownFactor;                                                    // 0x15DC (size: 0x4)
    bool bOverrideFallLeanLimitDeltaAngle;                                            // 0x15E0 (size: 0x1)
    FClampedRangeTranslator FallLeanLimitDeltaAngleSpeedTuning;                       // 0x15E8 (size: 0xA0)
    float FallLeanLimitDeltaAngleUpFactor;                                            // 0x1688 (size: 0x4)
    float FallLeanLimitDeltaAngleDownFactor;                                          // 0x168C (size: 0x4)
    bool bOverrideFallLeanLimitAirborne;                                              // 0x1690 (size: 0x1)
    FClampedRangeTranslator FallLeanLimitAirborneSpeedTuning;                         // 0x1698 (size: 0xA0)
    float FallLeanLimitAirborneMultiplier;                                            // 0x1738 (size: 0x4)
    bool bOverrideFallPitchLimit;                                                     // 0x173C (size: 0x1)
    FClampedRangeTranslator FallPitchLimitSpeedTuning;                                // 0x1740 (size: 0xA0)
    float FallPitchLimitMultiplier;                                                   // 0x17E0 (size: 0x4)
    bool bOverrideFallPitchLimitAirborne;                                             // 0x17E4 (size: 0x1)
    FClampedRangeTranslator FallPitchLimitAirborneSpeedTuning;                        // 0x17E8 (size: 0xA0)
    float FallPitchLimitAirborneMultiplier;                                           // 0x1888 (size: 0x4)
    bool bOverrideLeanHelpFactor;                                                     // 0x188C (size: 0x1)
    FRuntimeFloatCurve LeanHelpFactorCurve;                                           // 0x1890 (size: 0x88)
    FVector2D LeanHelpFactorStoppedSpeedRange;                                        // 0x1918 (size: 0x8)
    FClampedRangeTranslator LeanHelpFactorSpeedTuning;                                // 0x1920 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorThrottleReduction;                          // 0x19C0 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorBrakeReduction;                             // 0x1A60 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorHandbrakeReduction;                         // 0x1B00 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorFrontSlipReduction;                         // 0x1BA0 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorRearSlipReduction;                          // 0x1C40 (size: 0xA0)
    FVector2D LeanHelpFactorSkidRange;                                                // 0x1CE0 (size: 0x8)
    float LeanHelpFactorSkidLinearity;                                                // 0x1CE8 (size: 0x4)
    FClampedRangeTranslator LeanHelpFactorSkidReduction;                              // 0x1CF0 (size: 0xA0)
    float LeanHelpFactorAirborne;                                                     // 0x1D90 (size: 0x4)
    float LeanHelpFactorWheelie;                                                      // 0x1D94 (size: 0x4)
    float LeanHelpFactorMultiplier;                                                   // 0x1D98 (size: 0x4)
    float LeanHelpFactorLeanInfluence;                                                // 0x1D9C (size: 0x4)
    float LeanHelpFactorLeanSensitivity;                                              // 0x1DA0 (size: 0x4)
    float LeanHelpFactorReductionScale;                                               // 0x1DA4 (size: 0x4)
    float LeanHelpFactorReductionLeanInfluence;                                       // 0x1DA8 (size: 0x4)
    float LeanHelpFactorReductionLeanSensitivity;                                     // 0x1DAC (size: 0x4)
    float LeanHelpFactorSkidReductionScale;                                           // 0x1DB0 (size: 0x4)
    bool bOverrideLeanHelpLimit;                                                      // 0x1DB4 (size: 0x1)
    FRuntimeFloatCurve LeanHelpLimitCurve;                                            // 0x1DB8 (size: 0x88)
    FClampedRangeTranslator LeanHelpLimitSpeedTuning;                                 // 0x1E40 (size: 0xA0)
    float LeanHelpLimitAirborne;                                                      // 0x1EE0 (size: 0x4)
    float LeanHelpLimitMultiplier;                                                    // 0x1EE4 (size: 0x4)
    bool bOverrideLeanHelpBalance;                                                    // 0x1EE8 (size: 0x1)
    float LeanHelpBalanceStoppedSpeedThreshold;                                       // 0x1EEC (size: 0x4)
    FRuntimeFloatCurve LeanHelpBalanceCurve;                                          // 0x1EF0 (size: 0x88)
    FClampedRangeTranslator LeanHelpBalanceSpeedTuning;                               // 0x1F78 (size: 0xA0)
    float LeanHelpBalanceMultiplier;                                                  // 0x2018 (size: 0x4)
    bool bOverrideSteadyStateSteerBlendFactor;                                        // 0x201C (size: 0x1)
    FVector2D SteadyStateSteerBlendFactorStoppedSpeedRange;                           // 0x2020 (size: 0x8)
    FRuntimeFloatCurve SteadyStateSteerBlendFactorCurve;                              // 0x2028 (size: 0x88)
    FClampedRangeTranslator SteadyStateSteerBlendFactorSpeedTuning;                   // 0x20B0 (size: 0xA0)
    FClampedRangeTranslator SteadyStateSteerBlendFactorThrottleReduction;             // 0x2150 (size: 0xA0)
    FClampedRangeTranslator SteadyStateSteerBlendFactorBrakeReduction;                // 0x21F0 (size: 0xA0)
    FClampedRangeTranslator SteadyStateSteerBlendFactorHandbrakeReduction;            // 0x2290 (size: 0xA0)
    FClampedRangeTranslator SteadyStateSteerBlendFactorFrontSlipReduction;            // 0x2330 (size: 0xA0)
    FClampedRangeTranslator SteadyStateSteerBlendFactorRearSlipReduction;             // 0x23D0 (size: 0xA0)
    FVector2D SteadyStateSteerBlendFactorSkidRange;                                   // 0x2470 (size: 0x8)
    float SteadyStateSteerBlendFactorSkidLinearity;                                   // 0x2478 (size: 0x4)
    FClampedRangeTranslator SteadyStateSteerBlendFactorSkidReduction;                 // 0x2480 (size: 0xA0)
    float SteadyStateSteerBlendFactorMultiplier;                                      // 0x2520 (size: 0x4)
    float SteadyStateSteerBlendFactorLeanInfluence;                                   // 0x2524 (size: 0x4)
    float SteadyStateSteerBlendFactorLeanSensitivity;                                 // 0x2528 (size: 0x4)
    float SteadyStateSteerBlendFactorReductionScale;                                  // 0x252C (size: 0x4)
    float SteadyStateSteerBlendFactorReductionLeanInfluence;                          // 0x2530 (size: 0x4)
    float SteadyStateSteerBlendFactorReductionLeanSensitivity;                        // 0x2534 (size: 0x4)
    float SteadyStateSteerBlendFactorSkidReductionScale;                              // 0x2538 (size: 0x4)
    bool bOverrideStabilityHelpFactor;                                                // 0x253C (size: 0x1)
    FVector2D StabilityHelpFactorStoppedSpeedRange;                                   // 0x2540 (size: 0x8)
    FRuntimeFloatCurve StabilityHelpFactorCurve;                                      // 0x2548 (size: 0x88)
    FClampedRangeTranslator StabilityHelpFactorSpeedTuning;                           // 0x25D0 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorThrottleReduction;                     // 0x2670 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorBrakeReduction;                        // 0x2710 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorHandbrakeReduction;                    // 0x27B0 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorFrontSlipReduction;                    // 0x2850 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorRearSlipReduction;                     // 0x28F0 (size: 0xA0)
    FVector2D StabilityHelpFactorSkidRange;                                           // 0x2990 (size: 0x8)
    float StabilityHelpFactorSkidLinearity;                                           // 0x2998 (size: 0x4)
    FClampedRangeTranslator StabilityHelpFactorSkidReduction;                         // 0x29A0 (size: 0xA0)
    float StabilityHelpFactorMultiplier;                                              // 0x2A40 (size: 0x4)
    float StabilityHelpFactorLeanInfluence;                                           // 0x2A44 (size: 0x4)
    float StabilityHelpFactorLeanSensitivity;                                         // 0x2A48 (size: 0x4)
    float StabilityHelpFactorReductionScale;                                          // 0x2A4C (size: 0x4)
    float StabilityHelpFactorReductionLeanInfluence;                                  // 0x2A50 (size: 0x4)
    float StabilityHelpFactorReductionLeanSensitivity;                                // 0x2A54 (size: 0x4)
    float StabilityHelpFactorSkidReductionScale;                                      // 0x2A58 (size: 0x4)
    float StabilityHelpFactorLeanAccuracyIntensity;                                   // 0x2A5C (size: 0x4)
    float StabilityHelpFactorLeanAccuracyScale;                                       // 0x2A60 (size: 0x4)
    bool bOverrideRiderLeanInfluence;                                                 // 0x2A64 (size: 0x1)
    FRuntimeFloatCurve RiderLeanInfluenceCurveOnLeanAngle;                            // 0x2A68 (size: 0x88)
    float RiderLeanInfluenceAirborne;                                                 // 0x2AF0 (size: 0x4)
    float RiderLeanInfluenceMultiplier;                                               // 0x2AF4 (size: 0x4)
    FVector RiderHighSpeedOffset;                                                     // 0x2AF8 (size: 0xC)
    FVector2D RiderHighSpeedRange;                                                    // 0x2B04 (size: 0x8)
    FVector RiderAirborneOffset;                                                      // 0x2B0C (size: 0xC)
    bool bCombineWeightInput;                                                         // 0x2B18 (size: 0x1)
    bool SteeringHelpEnabled;                                                         // 0x2B19 (size: 0x1)
    float SteeringHelpIntensity;                                                      // 0x2B1C (size: 0x4)
    float SteeringHelpFullThrottleIntensity;                                          // 0x2B20 (size: 0x4)
    float SteeringHelpSpeedScale;                                                     // 0x2B24 (size: 0x4)
    float SteeringHelpTorqueBalance;                                                  // 0x2B28 (size: 0x4)
    float SteeringHelpUpCorrection;                                                   // 0x2B2C (size: 0x4)
    FVector2D SteeringHelpSpeedRange;                                                 // 0x2B30 (size: 0x8)
    bool SteeringHelpEnabledInStoppie;                                                // 0x2B38 (size: 0x1)
    bool BrakeHelpEnabled;                                                            // 0x2B39 (size: 0x1)
    float BrakeHelpIntensity;                                                         // 0x2B3C (size: 0x4)
    float BrakeHelpForce;                                                             // 0x2B40 (size: 0x4)
    FVector2D BrakeHelpSpeedRange;                                                    // 0x2B44 (size: 0x8)
    bool BrakeHelpUseOriginalBrake;                                                   // 0x2B4C (size: 0x1)
    bool AdditionalAirDragEnabled;                                                    // 0x2B4D (size: 0x1)
    FRuntimeFloatCurve AdditionalAirDragCurve;                                        // 0x2B50 (size: 0x88)
    FRuntimeFloatCurve AdditionalAirDragCurveWet;                                     // 0x2BD8 (size: 0x88)
    float AdditionalAirDragSlipstreamInfluence;                                       // 0x2C60 (size: 0x4)
    bool ImbalanceCheckEnabled;                                                       // 0x2C64 (size: 0x1)
    float ImbalanceMinSpeed;                                                          // 0x2C68 (size: 0x4)
    float ImbalanceType1_VerticalForceLimit;                                          // 0x2C6C (size: 0x4)
    float ImbalanceType1_LandingLeanReduction;                                        // 0x2C70 (size: 0x4)
    float ImbalanceType1_LandingDuration;                                             // 0x2C74 (size: 0x4)
    float ImbalanceType1_LandingBlendTime;                                            // 0x2C78 (size: 0x4)
    float ImbalanceType1_LandingThrottleReduction;                                    // 0x2C7C (size: 0x4)
    float ImbalanceType1_MaxVerticalVelocity;                                         // 0x2C80 (size: 0x4)
    float ImbalanceType2_VerticalForceLimit;                                          // 0x2C84 (size: 0x4)
    float ImbalanceType2_LandingLeanReduction;                                        // 0x2C88 (size: 0x4)
    float ImbalanceType2_LandingDuration;                                             // 0x2C8C (size: 0x4)
    float ImbalanceType2_LandingBlendTime;                                            // 0x2C90 (size: 0x4)
    float ImbalanceType2_LandingThrottleReduction;                                    // 0x2C94 (size: 0x4)
    float ImbalanceType2_MaxVerticalVelocity;                                         // 0x2C98 (size: 0x4)
    float ImbalanceType3_MinAngle;                                                    // 0x2C9C (size: 0x4)
    float ImbalanceType3_VerticalForceLimit;                                          // 0x2CA0 (size: 0x4)
    float ImbalanceType3_LandingLeanReduction;                                        // 0x2CA4 (size: 0x4)
    float ImbalanceType3_LandingDuration;                                             // 0x2CA8 (size: 0x4)
    float ImbalanceType3_LandingBlendTime;                                            // 0x2CAC (size: 0x4)
    float ImbalanceType3_LandingThrottleReduction;                                    // 0x2CB0 (size: 0x4)
    FRiderFootworkComponent FootworkComponent;                                        // 0x2CB4 (size: 0x58)
    bool DisableLeanHelpFactorAirborne;                                               // 0x2D0C (size: 0x1)
    bool UseForcedLeanLimit;                                                          // 0x2D0D (size: 0x1)
    float ForcedLeanLimit;                                                            // 0x2D10 (size: 0x4)
    bool UseForcedFallLeanLimit;                                                      // 0x2D14 (size: 0x1)
    float ForcedFallLeanLimit;                                                        // 0x2D18 (size: 0x4)
    bool UseForcedFallLeanLimitAirborne;                                              // 0x2D1C (size: 0x1)
    float ForcedFallLeanLimitAirborne;                                                // 0x2D20 (size: 0x4)
    float TerrainInfluenceFactor;                                                     // 0x2D24 (size: 0x4)
    bool UseForcedFallPitchLimit;                                                     // 0x2D28 (size: 0x1)
    float ForcedFallPitchLimit;                                                       // 0x2D2C (size: 0x4)
    bool UseForcedFallPitchLimitAirborne;                                             // 0x2D30 (size: 0x1)
    float ForcedFallPitchLimitAirborne;                                               // 0x2D34 (size: 0x4)
    float LeanAngleNormalized;                                                        // 0x2D38 (size: 0x4)
    float IdealYawSpeed;                                                              // 0x2D3C (size: 0x4)
    float CurrentYawSpeed;                                                            // 0x2D40 (size: 0x4)
    EImbalanceType ImbalanceType;                                                     // 0x2D44 (size: 0x1)
    float ImbalanceLeanReduction;                                                     // 0x2D48 (size: 0x4)
    float ImbalanceLeanReductionDuration;                                             // 0x2D4C (size: 0x4)
    float ImbalanceLeanReductionBlendTime;                                            // 0x2D50 (size: 0x4)
    float ImbalanceThrottleReduction;                                                 // 0x2D54 (size: 0x4)
    float ImbalanceFactor;                                                            // 0x2D58 (size: 0x4)

}; // Size: 0x2D60

class UMXRiderHelpVehicleElement : public URiderHelpVehicleElement
{
    bool bEnableAutoRiderStartControl;                                                // 0x0600 (size: 0x1)
    float AutoRiderStartPositionDry;                                                  // 0x0604 (size: 0x4)
    float AutoRiderStartPositionWet;                                                  // 0x0608 (size: 0x4)
    float AutoRiderStartSpeedLimit;                                                   // 0x060C (size: 0x4)
    float AutoRiderStartSpeedThreshold;                                               // 0x0610 (size: 0x4)
    float AutoRiderStartThrottleLimit;                                                // 0x0614 (size: 0x4)
    float AutoRiderStartBrakeLimit;                                                   // 0x0618 (size: 0x4)
    float AutoRiderStartControlIntensity;                                             // 0x061C (size: 0x4)
    bool bRiderStartControlActive;                                                    // 0x0620 (size: 0x1)

}; // Size: 0x628

class UMotorbikeInputHandler : public UBikeInputHandler
{
    bool bOverrideLeanLimit;                                                          // 0x0EA0 (size: 0x1)
    bool bLeanLimitBasedOnGrip;                                                       // 0x0EA1 (size: 0x1)
    FClampedRangeTranslator LeanLimitSpeedTuning;                                     // 0x0EA8 (size: 0xA0)
    FClampedRangeTranslator LeanLimitSpeedTuningWet;                                  // 0x0F48 (size: 0xA0)
    float StoppedLeanLimit;                                                           // 0x0FE8 (size: 0x4)
    float StoppedSpeedThreshold;                                                      // 0x0FEC (size: 0x4)
    float ThrottleLeanDeltaAngleLinearity;                                            // 0x0FF0 (size: 0x4)
    float BrakeLeanDeltaAngleLinearity;                                               // 0x0FF4 (size: 0x4)
    float ThrottleLeanDeltaAnglePercentage;                                           // 0x0FF8 (size: 0x4)
    float BrakeLeanDeltaAnglePercentage;                                              // 0x0FFC (size: 0x4)
    FClampedRangeTranslator TerrainInfluenceSpeedTuning;                              // 0x1000 (size: 0xA0)
    float TerrainInfluenceMaxAngle;                                                   // 0x10A0 (size: 0x4)
    float TerrainLeanLimitIncrementScale;                                             // 0x10A4 (size: 0x4)
    float TerrainLeanLimitReductionScale;                                             // 0x10A8 (size: 0x4)
    float LeanLimitAirborne;                                                          // 0x10AC (size: 0x4)
    FVector2D LeanLimitSkidRange;                                                     // 0x10B0 (size: 0x8)
    float LeanLimitSkidLinearity;                                                     // 0x10B8 (size: 0x4)
    FClampedRangeTranslator LeanLimitSkidReduction;                                   // 0x10C0 (size: 0xA0)
    float LeanLimitSkidScale;                                                         // 0x1160 (size: 0x4)
    FVector2D StoppieRange;                                                           // 0x1164 (size: 0x8)
    float StoppieLeanLimit;                                                           // 0x116C (size: 0x4)
    float StoppieLeanLimitTerrainInfluence;                                           // 0x1170 (size: 0x4)
    FVector2D WheelieRange;                                                           // 0x1174 (size: 0x8)
    float WheelieLeanLimit;                                                           // 0x117C (size: 0x4)
    float WheelieLeanLimitTerrainInfluence;                                           // 0x1180 (size: 0x4)
    float BurnoutLeanLimit;                                                           // 0x1184 (size: 0x4)
    float LeanLimitExtraAngle;                                                        // 0x1188 (size: 0x4)
    bool bOverrideFallLeanLimit;                                                      // 0x118C (size: 0x1)
    bool bFallLeanLimitBasedOnGrip;                                                   // 0x118D (size: 0x1)
    FClampedRangeTranslator FallLeanLimitSpeedTuning;                                 // 0x1190 (size: 0xA0)
    float FallLeanLimitUpFactor;                                                      // 0x1230 (size: 0x4)
    float FallLeanLimitDownFactor;                                                    // 0x1234 (size: 0x4)
    bool bOverrideFallLeanLimitDeltaAngle;                                            // 0x1238 (size: 0x1)
    FClampedRangeTranslator FallLeanLimitDeltaAngleSpeedTuning;                       // 0x1240 (size: 0xA0)
    float FallLeanLimitDeltaAngleUpFactor;                                            // 0x12E0 (size: 0x4)
    float FallLeanLimitDeltaAngleDownFactor;                                          // 0x12E4 (size: 0x4)
    bool bOverrideFallSpeedDirAngleLimit;                                             // 0x12E8 (size: 0x1)
    FClampedRangeTranslator FallSpeedDirAngleLimitBySpeed;                            // 0x12F0 (size: 0xA0)
    bool bOverrideLeanTimeScale;                                                      // 0x1390 (size: 0x1)
    FClampedRangeTranslator LeanTimeScaleSpeedTuning;                                 // 0x1398 (size: 0xA0)
    FClampedRangeTranslator LeanTimeScaleLeanTuning;                                  // 0x1438 (size: 0xA0)
    FClampedRangeTranslator LeanTimeScaleInputTuning;                                 // 0x14D8 (size: 0xA0)
    float LeanTimeScaleMultiplier;                                                    // 0x1578 (size: 0x4)
    bool bOverrideHandlebarTimeScale;                                                 // 0x157C (size: 0x1)
    FClampedRangeTranslator HandlebarTimeScaleSpeedTuning;                            // 0x1580 (size: 0xA0)
    FClampedRangeTranslator HandlebarTimeScaleLeanTuning;                             // 0x1620 (size: 0xA0)
    FClampedRangeTranslator HandlebarTimeScaleInputTuning;                            // 0x16C0 (size: 0xA0)
    float HandlebarTimeScaleMultiplier;                                               // 0x1760 (size: 0x4)
    bool bOverrideLeanHelpFactor;                                                     // 0x1764 (size: 0x1)
    FVector2D LeanHelpFactorStoppedSpeedRange;                                        // 0x1768 (size: 0x8)
    FClampedRangeTranslator LeanHelpFactorSpeedTuning;                                // 0x1770 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorThrottleReduction;                          // 0x1810 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorBrakeReduction;                             // 0x18B0 (size: 0xA0)
    FClampedRangeTranslator LeanHelpFactorFrontSlipReduction;                         // 0x1950 (size: 0xA0)
    FRuntimeFloatCurve LeanHelpFactorFrontSlipInputInfluence;                         // 0x19F0 (size: 0x88)
    FClampedRangeTranslator LeanHelpFactorRearSlipReduction;                          // 0x1A78 (size: 0xA0)
    FRuntimeFloatCurve LeanHelpFactorRearSlipInputInfluence;                          // 0x1B18 (size: 0x88)
    FVector2D LeanHelpFactorSkidRange;                                                // 0x1BA0 (size: 0x8)
    float LeanHelpFactorSkidLinearity;                                                // 0x1BA8 (size: 0x4)
    FClampedRangeTranslator LeanHelpFactorSkidReduction;                              // 0x1BB0 (size: 0xA0)
    FRuntimeFloatCurve LeanHelpFactorSkidInputInfluence;                              // 0x1C50 (size: 0x88)
    float LeanHelpFactorMultiplier;                                                   // 0x1CD8 (size: 0x4)
    float LeanHelpFactorLeanInfluence;                                                // 0x1CDC (size: 0x4)
    float LeanHelpFactorLeanSensitivity;                                              // 0x1CE0 (size: 0x4)
    float LeanHelpFactorReductionScale;                                               // 0x1CE4 (size: 0x4)
    float LeanHelpFactorReductionLeanInfluence;                                       // 0x1CE8 (size: 0x4)
    float LeanHelpFactorReductionLeanSensitivity;                                     // 0x1CEC (size: 0x4)
    float LeanHelpFactorAirborne;                                                     // 0x1CF0 (size: 0x4)
    FVector2D LeanHelpFactorAirborneRange;                                            // 0x1CF4 (size: 0x8)
    bool bOverrideLeanHelpBalance;                                                    // 0x1CFC (size: 0x1)
    float LeanHelpBalanceStoppedSpeedThreshold;                                       // 0x1D00 (size: 0x4)
    FClampedRangeTranslator LeanHelpBalanceSpeedTuning;                               // 0x1D08 (size: 0xA0)
    float LeanHelpBalanceMultiplier;                                                  // 0x1DA8 (size: 0x4)
    bool bOverrideLeanHelpLimit;                                                      // 0x1DAC (size: 0x1)
    FClampedRangeTranslator LeanHelpLimitSpeedTuning;                                 // 0x1DB0 (size: 0xA0)
    float LeanHelpLimitMultiplier;                                                    // 0x1E50 (size: 0x4)
    bool bOverrideStabilityHelpFactor;                                                // 0x1E54 (size: 0x1)
    FVector2D StabilityHelpFactorStoppedSpeedRange;                                   // 0x1E58 (size: 0x8)
    FClampedRangeTranslator StabilityHelpFactorSpeedTuning;                           // 0x1E60 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorThrottleReduction;                     // 0x1F00 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorBrakeReduction;                        // 0x1FA0 (size: 0xA0)
    FClampedRangeTranslator StabilityHelpFactorFrontSlipReduction;                    // 0x2040 (size: 0xA0)
    FRuntimeFloatCurve StabilityHelpFactorFrontSlipInputInfluence;                    // 0x20E0 (size: 0x88)
    FClampedRangeTranslator StabilityHelpFactorRearSlipReduction;                     // 0x2168 (size: 0xA0)
    FRuntimeFloatCurve StabilityHelpFactorRearSlipInputInfluence;                     // 0x2208 (size: 0x88)
    FVector2D StabilityHelpFactorSkidRange;                                           // 0x2290 (size: 0x8)
    float StabilityHelpFactorSkidLinearity;                                           // 0x2298 (size: 0x4)
    FClampedRangeTranslator StabilityHelpFactorSkidReduction;                         // 0x22A0 (size: 0xA0)
    FRuntimeFloatCurve StabilityHelpFactorSkidInputInfluence;                         // 0x2340 (size: 0x88)
    float StabilityHelpFactorInWheelie;                                               // 0x23C8 (size: 0x4)
    float StabilityHelpFactorInStoppie;                                               // 0x23CC (size: 0x4)
    bool bDeprecatedStabilityHelpFactorInWheelie;                                     // 0x23D0 (size: 0x1)
    bool bDeprecatedStabilityHelpFactorInStoppie;                                     // 0x23D1 (size: 0x1)
    float StabilityHelpFactorMultiplier;                                              // 0x23D4 (size: 0x4)
    float StabilityHelpFactorLeanInfluence;                                           // 0x23D8 (size: 0x4)
    float StabilityHelpFactorLeanSensitivity;                                         // 0x23DC (size: 0x4)
    float StabilityHelpFactorReductionScale;                                          // 0x23E0 (size: 0x4)
    float StabilityHelpFactorReductionLeanInfluence;                                  // 0x23E4 (size: 0x4)
    float StabilityHelpFactorReductionLeanSensitivity;                                // 0x23E8 (size: 0x4)
    float TuckInRaiseRate;                                                            // 0x23EC (size: 0x4)
    float TuckInFallRate;                                                             // 0x23F0 (size: 0x4)
    bool WobbleCheckEnabled;                                                          // 0x23F4 (size: 0x1)
    float WobbleMinSpeed;                                                             // 0x23F8 (size: 0x4)
    float WobbleVerticalForceLimit;                                                   // 0x23FC (size: 0x4)
    float WobbleSpeedDirAngleLimit;                                                   // 0x2400 (size: 0x4)
    float SemiLowSideLeanThreshold;                                                   // 0x2404 (size: 0x4)
    float SemiLowSideSpeedThreshold;                                                  // 0x2408 (size: 0x4)
    float SemiHighSideSpeedThreshold;                                                 // 0x240C (size: 0x4)
    float LandingLeanReduction;                                                       // 0x2410 (size: 0x4)
    float LandingDuration;                                                            // 0x2414 (size: 0x4)
    float LandingBlendTime;                                                           // 0x2418 (size: 0x4)
    float SemiLowSideLowSpeedLeanReduction;                                           // 0x241C (size: 0x4)
    float SemiLowSideLowSpeedDuration;                                                // 0x2420 (size: 0x4)
    float SemiLowSideLowSpeedBlendTime;                                               // 0x2424 (size: 0x4)
    float SemiLowSideHighSpeedLeanReduction;                                          // 0x2428 (size: 0x4)
    float SemiLowSideHighSpeedDuration;                                               // 0x242C (size: 0x4)
    float SemiLowSideHighSpeedBlendTime;                                              // 0x2430 (size: 0x4)
    float SemiHighSideLowSpeedLeanReduction;                                          // 0x2434 (size: 0x4)
    float SemiHighSideLowSpeedDuration;                                               // 0x2438 (size: 0x4)
    float SemiHighSideLowSpeedBlendTime;                                              // 0x243C (size: 0x4)
    float SemiHighSideHighSpeedLeanReduction;                                         // 0x2440 (size: 0x4)
    float SemiHighSideHighSpeedDuration;                                              // 0x2444 (size: 0x4)
    float SemiHighSideHighSpeedBlendTime;                                             // 0x2448 (size: 0x4)
    float TrickLeanThreshold;                                                         // 0x244C (size: 0x4)
    float TrickLeanIntensity;                                                         // 0x2450 (size: 0x4)
    float TrickLeanInputRelevance;                                                    // 0x2454 (size: 0x4)
    FVector2D TrickThrottleRange;                                                     // 0x2458 (size: 0x8)
    FVector2D TrickLeanDecreaseRange;                                                 // 0x2460 (size: 0x8)
    float TrickIntensity;                                                             // 0x2468 (size: 0x4)
    float LeanLimitTerrainDelta;                                                      // 0x246C (size: 0x4)
    float TuckInLevel;                                                                // 0x2470 (size: 0x4)
    EWobbleType WobbleType;                                                           // 0x2474 (size: 0x1)
    float LeanReduction;                                                              // 0x2478 (size: 0x4)
    float LeanReductionDuration;                                                      // 0x247C (size: 0x4)
    float LeanReductionBlendTime;                                                     // 0x2480 (size: 0x4)
    float CurrentTrickLevel;                                                          // 0x2484 (size: 0x4)

}; // Size: 0x2490

class UPhysicsEffectsVehicleElement : public UVehicleElement
{
    bool bBackfireSimulationEnabled;                                                  // 0x00D0 (size: 0x1)
    float ParticlesOccurenceProbability;                                              // 0x00D4 (size: 0x4)
    float BackfireTimeThreshold;                                                      // 0x00D8 (size: 0x4)
    float BackfireNormalizedTorqueThreshold;                                          // 0x00DC (size: 0x4)
    float BackfireNormalizedTorqueDeltaDown;                                          // 0x00E0 (size: 0x4)
    float BackfireMaxNormalizedRpm;                                                   // 0x00E4 (size: 0x4)
    float BackfireMinNormalizedRpm;                                                   // 0x00E8 (size: 0x4)
    float BackfireMaxTimeBetweenConsecutiveEffects;                                   // 0x00EC (size: 0x4)
    float BackfireMinTimeBetweenConsecutiveEffects;                                   // 0x00F0 (size: 0x4)
    uint8 BackfireMinDischargeEffects;                                                // 0x00F4 (size: 0x1)
    uint8 BackfireMaxDischargeEffects;                                                // 0x00F5 (size: 0x1)
    FBackfireOnGearSwitchParameters OnGearSwitchUpParameters;                         // 0x00F8 (size: 0x1C)
    FBackfireOnGearSwitchParameters OnGearSwitchDownParameters;                       // 0x0114 (size: 0x1C)
    bool bExhaustSmokeSimulationEnabled;                                              // 0x0130 (size: 0x1)
    float ExhaustSmokeActivationCooldown;                                             // 0x0134 (size: 0x4)
    float ExhaustSmokeDeactivationCooldown;                                           // 0x0138 (size: 0x4)
    bool bSuperchargerSimulationEnabled;                                              // 0x013C (size: 0x1)
    float SuperchargerNormalizedTorqueThreshold;                                      // 0x0140 (size: 0x4)
    float SuperchargerNormalizedTorqueDeltaDown;                                      // 0x0144 (size: 0x4)
    float SuperchargerMinNormalizedRpm;                                               // 0x0148 (size: 0x4)
    float SuperchargerTimeThreshold;                                                  // 0x014C (size: 0x4)
    bool bSuperchargerGearUp;                                                         // 0x0150 (size: 0x1)
    bool bSuperchargerGearDown;                                                       // 0x0151 (size: 0x1)
    bool bWheelLandingSimulationEnabled;                                              // 0x0152 (size: 0x1)
    float WheelLandingMinimumSpeed;                                                   // 0x0154 (size: 0x4)
    float WheelLandingMaximumSpeed;                                                   // 0x0158 (size: 0x4)
    float WheelLandingPeakSuspensionExtension;                                        // 0x015C (size: 0x4)
    float CurrIdealTorqueNormalized;                                                  // 0x0160 (size: 0x4)
    float LastIdealTorqueNormalized;                                                  // 0x0164 (size: 0x4)
    float CurrEngineTorqueNormalized;                                                 // 0x0168 (size: 0x4)
    float LastEngineTorqueNormalized;                                                 // 0x016C (size: 0x4)
    float CurrEngineRotationSpeedNormalized;                                          // 0x0170 (size: 0x4)
    float LastEngineRotationSpeedNormalized;                                          // 0x0174 (size: 0x4)
    int32 CurrEngineGear;                                                             // 0x0178 (size: 0x4)
    int32 LastEngineGear;                                                             // 0x017C (size: 0x4)
    float DeltaEngineTorqueNormalized;                                                // 0x0180 (size: 0x4)
    float DeltaEngineRotationSpeedNormalized;                                         // 0x0184 (size: 0x4)
    float BackfireTimeAccumulator;                                                    // 0x0188 (size: 0x4)
    float BackfireIntensityPercentage;                                                // 0x018C (size: 0x4)
    float TimeSinceLastEffect;                                                        // 0x0190 (size: 0x4)
    float TimeBetweenConsecutiveEffects;                                              // 0x0194 (size: 0x4)
    bool bExhaustIsSmoking;                                                           // 0x0198 (size: 0x1)
    bool bEngineWasIdle;                                                              // 0x0199 (size: 0x1)
    float LastSmokingEventStartTime;                                                  // 0x019C (size: 0x4)
    float SmokingEngineIdleTime;                                                      // 0x01A0 (size: 0x4)
    float SuperchargerTimeAccumulator;                                                // 0x01A4 (size: 0x4)
    float SimulationTime;                                                             // 0x01A8 (size: 0x4)
    TArray<float> WheelLandingPeakDistanceFromGround;                                 // 0x01B0 (size: 0x10)

}; // Size: 0x230

class UPhysicsElement : public UObject
{
    FName ElementName;                                                                // 0x0038 (size: 0x8)
    float ApproxUpdatePeriod;                                                         // 0x0040 (size: 0x4)

}; // Size: 0x50

class UPhysicsElementCollection : public UIgnitionDataAsset
{
    TArray<FPhysicsElementPreset> Collection;                                         // 0x0040 (size: 0x10)

}; // Size: 0x50

class UPhysicsPredictorReplicaHandler : public UReplicaHandler
{
    bool bReplicateLateralWeightInput;                                                // 0x0028 (size: 0x1)
    bool bReplicateLongitudinalWeightInput;                                           // 0x0029 (size: 0x1)
    bool bReplicateRiderPositionInput;                                                // 0x002A (size: 0x1)
    class UPhysicsVehiclePredictor* PhysicsVehiclePredictor;                          // 0x0030 (size: 0x8)
    FVehicleActions Actions;                                                          // 0x0038 (size: 0x3C)
    bool PredictionValid;                                                             // 0x0074 (size: 0x1)
    float CollisionTimer;                                                             // 0x0078 (size: 0x4)
    uint8 RespawnEpoch;                                                               // 0x007C (size: 0x1)
    float FreezeTimeStamp;                                                            // 0x0080 (size: 0x4)

}; // Size: 0x88

class UPhysicsVehicle : public UObject
{
    FVehicleData VehicleProperties;                                                   // 0x0028 (size: 0xA28)
    bool bSimulationEnabled;                                                          // 0x0A50 (size: 0x1)
    FTransform OwnerWorldTransform;                                                   // 0x0A60 (size: 0x30)
    FTransform ChassisToOwnerWorldTransform;                                          // 0x0A90 (size: 0x30)
    FVector ChassisForward;                                                           // 0x0AC0 (size: 0xC)
    FVector ChassisRight;                                                             // 0x0ACC (size: 0xC)
    FVector PredictedChassisVelocity;                                                 // 0x0AD8 (size: 0xC)
    FVector PredictedChassisAngularVelocity;                                          // 0x0AE4 (size: 0xC)
    float Speed;                                                                      // 0x0AF0 (size: 0x4)
    TArray<class UPhysicsVehicleWheel*> Wheels;                                       // 0x0AF8 (size: 0x10)
    TArray<class UPhysicsVehicleWheel*> SteeringWheels;                               // 0x0B08 (size: 0x10)
    TArray<class UPhysicsVehicleSuspension*> Suspensions;                             // 0x0B18 (size: 0x10)
    class UPhysicsVehicleTransmission* Transmission;                                  // 0x0B28 (size: 0x8)
    class UPhysicsVehicleEngine* Engine;                                              // 0x0B30 (size: 0x8)
    class UPhysicsVehicleBrakeSystem* BrakeSystem;                                    // 0x0B38 (size: 0x8)
    FVehicleActions OriginalActions;                                                  // 0x0B40 (size: 0x3C)
    FVehicleActions Actions;                                                          // 0x0B7C (size: 0x3C)
    FVehicleIMUData IMU;                                                              // 0x0BB8 (size: 0x1C)
    TArray<class UVehicleElement*> VehicleElements;                                   // 0x0BD8 (size: 0x10)
    FVector CGPosition;                                                               // 0x0BE8 (size: 0xC)
    float Wheelbase;                                                                  // 0x0BF4 (size: 0x4)
    float AxleTrack;                                                                  // 0x0BF8 (size: 0x4)
    float TotalMass;                                                                  // 0x0BFC (size: 0x4)
    FVector VehicleLocalVelocity;                                                     // 0x0C00 (size: 0xC)
    FVector VehicleLocalAngularVelocity;                                              // 0x0C0C (size: 0xC)
    FVector VehicleVelocityDirection;                                                 // 0x0C18 (size: 0xC)
    float VehicleForwardSpeed;                                                        // 0x0C24 (size: 0x4)
    float VehicleVelocityDirectionAngle;                                              // 0x0C28 (size: 0x4)
    float Slipstream;                                                                 // 0x0C2C (size: 0x4)
    float AirTemperature;                                                             // 0x0C30 (size: 0x4)
    float AsphaltTemperature;                                                         // 0x0C34 (size: 0x4)
    float SimulatedTime;                                                              // 0x0C38 (size: 0x4)
    bool UseSweepTest;                                                                // 0x0C3C (size: 0x1)
    float DistanceFromGround;                                                         // 0x0C40 (size: 0x4)
    float NormalizedDistanceFromGround;                                               // 0x0C44 (size: 0x4)
    FRigidBodyComponent RigidBody;                                                    // 0x0C50 (size: 0xE0)

    class UVehicleElement* GetVehicleElementByClass(const TSubclassOf<class UVehicleElement> InClass);
}; // Size: 0xD60

class UPhysicsVehicleBrakeSystem : public UObject
{
    float Brake;                                                                      // 0x0028 (size: 0x4)
    float HandBrake;                                                                  // 0x002C (size: 0x4)
    TArray<float> BrakeMultipliers;                                                   // 0x0030 (size: 0x10)
    TArray<float> HandbrakeMultipliers;                                               // 0x0040 (size: 0x10)
    TArray<float> BrakeEfficiency;                                                    // 0x0050 (size: 0x10)
    TArray<float> BrakeTorques;                                                       // 0x0060 (size: 0x10)
    TArray<float> HandbrakeTorques;                                                   // 0x0070 (size: 0x10)
    TArray<class UPhysicsVehicleWheel*> Wheels;                                       // 0x0080 (size: 0x10)

}; // Size: 0x98

class UPhysicsVehicleDebugDrawer : public UObject
{
    bool bDrawGeometry;                                                               // 0x0030 (size: 0x1)
    bool bDrawVolumes;                                                                // 0x0031 (size: 0x1)
    bool bDrawWheels;                                                                 // 0x0032 (size: 0x1)
    bool bDrawSuspensions;                                                            // 0x0033 (size: 0x1)
    bool bDrawRaycasts;                                                               // 0x0034 (size: 0x1)
    bool bDrawVehicleElements;                                                        // 0x0035 (size: 0x1)
    bool bDrawForces;                                                                 // 0x0036 (size: 0x1)
    FColor TerrainColor;                                                              // 0x0038 (size: 0x4)
    float TerrainPatchSizeX;                                                          // 0x003C (size: 0x4)
    float TerrainPatchSizeY;                                                          // 0x0040 (size: 0x4)
    int32 NumTerrainSamplesX;                                                         // 0x0044 (size: 0x4)
    int32 NumTerrainSamplesY;                                                         // 0x0048 (size: 0x4)
    FColor ChassisColor;                                                              // 0x004C (size: 0x4)
    FColor WheelsColor;                                                               // 0x0050 (size: 0x4)
    bool bDisplayForces;                                                              // 0x0054 (size: 0x1)
    bool bDisplayVehicleElements;                                                     // 0x0055 (size: 0x1)
    bool bDisplayInput;                                                               // 0x0056 (size: 0x1)
    bool bDisplayTelemetry;                                                           // 0x0057 (size: 0x1)
    bool bDisplayGForces;                                                             // 0x0058 (size: 0x1)
    TArray<FString> Telemetries;                                                      // 0x0060 (size: 0x10)
    class UPhysicsVehicleMovementComponent* VehicleMovement;                          // 0x0070 (size: 0x8)

    void UpdateBlueprintTelemetry(const class UPhysicsVehicle* PhysicsVehicle);
}; // Size: 0xD0

class UPhysicsVehicleEngine : public UObject
{
    bool IsRunning;                                                                   // 0x0028 (size: 0x1)
    float Throttle;                                                                   // 0x002C (size: 0x4)
    float EngineRPM;                                                                  // 0x0030 (size: 0x4)
    float EngineTorque;                                                               // 0x0034 (size: 0x4)
    float DriveEngineTorque;                                                          // 0x0038 (size: 0x4)
    float EngineFrictionTorque;                                                       // 0x003C (size: 0x4)
    bool MinimumReached;                                                              // 0x0040 (size: 0x1)
    float TorqueEfficiency;                                                           // 0x0044 (size: 0x4)
    float MaxTorqueRPM;                                                               // 0x0048 (size: 0x4)
    int32 LimiterIndex;                                                               // 0x004C (size: 0x4)
    FEngineLimiter Limiter;                                                           // 0x0050 (size: 0x30)
    float ThrottleModulationIntensity;                                                // 0x0084 (size: 0x4)

}; // Size: 0x90

class UPhysicsVehicleFixCollisionParamsSet : public UObject
{
    TArray<FPhysicsVehicleFixCollisionParams> Core;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UPhysicsVehicleFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool ApplyVehiclePhysicsSetup(class APawn* TargetVehicle, class UIgnitionVehiclePhysicsSetup* VehiclePhysicsSetup, const TArray<class UObject*>& InInputs, bool InUpdateOnly);
    FTransform AdjustTeleportTransform(class APhysicsVehiclePawn* VehiclePawn, FTransform OriginalTransform, TEnumAsByte<ECollisionChannel> CollisionChannel);
}; // Size: 0x28

class UPhysicsVehicleManager : public UObject
{
    TArray<class UPhysicsElement*> PhysicsElements;                                   // 0x0030 (size: 0x10)

}; // Size: 0xA0

class UPhysicsVehicleMovementComponent : public UMovementComponent
{
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x00F0 (size: 0x8)
    class UPhysicsVehicleDebugDrawer* PhysicsVehicleDebugDrawer;                      // 0x00F8 (size: 0x8)
    float TimeDilatation;                                                             // 0x0100 (size: 0x4)
    bool bHasValidPhysicsState;                                                       // 0x0104 (size: 0x1)
    class UIgnitionVehiclePhysicsSetup* VehicleSetup;                                 // 0x0108 (size: 0x8)
    TArray<FPhysicsWheelSetup> WheelSetups;                                           // 0x0110 (size: 0x10)
    class UTireData* DefaultTireData;                                                 // 0x0120 (size: 0x8)
    TArray<FSuspensionTravelProperties> SuspensionTravelDirectionProperties;          // 0x0128 (size: 0x10)
    TArray<FName> SuspensionAttachPointBoneNames;                                     // 0x0138 (size: 0x10)
    TArray<FName> HubAttachPointBoneNames;                                            // 0x0148 (size: 0x10)
    TArray<float> SuspTravelOffsetsFinal;                                             // 0x0158 (size: 0x10)
    TSubclassOf<class UReplicaHandler> ReplicaHandlerClass;                           // 0x0168 (size: 0x8)
    TSubclassOf<class UPhysicsVehicleDebugDrawer> PhysicsVehicleDebugDrawerClass;     // 0x0170 (size: 0x8)
    bool ForceInput;                                                                  // 0x0178 (size: 0x1)
    bool IsAnimationUsingPhysics;                                                     // 0x0179 (size: 0x1)
    FVector2D SteerDeadzone;                                                          // 0x017C (size: 0x8)
    TArray<class UPhysicsVehicleWheel*> Wheels;                                       // 0x0188 (size: 0x10)
    FPhysicsVehicleInputRate SteerInputRate;                                          // 0x01A8 (size: 0x8)
    FPhysicsVehicleInputRate ThrottleInputRate;                                       // 0x01B0 (size: 0x8)
    FPhysicsVehicleInputRate BrakeInputRate;                                          // 0x01B8 (size: 0x8)
    FPhysicsVehicleInputRate HandbrakeInputRate;                                      // 0x01C0 (size: 0x8)
    FPhysicsVehicleInputRate ClutchInputRate;                                         // 0x01C8 (size: 0x8)
    FPhysicsVehicleInputRate WeightLongitudinalInputRate;                             // 0x01D0 (size: 0x8)
    FPhysicsVehicleInputRate WeightLateralInputRate;                                  // 0x01D8 (size: 0x8)
    FPhysicsVehicleInputRate RiderPositionInputRate;                                  // 0x01E0 (size: 0x8)
    FPhysicsVehicleInputRate TuckInInputRate;                                         // 0x01E8 (size: 0x8)
    FRuntimeFloatCurve ThrottleMapping;                                               // 0x01F0 (size: 0x88)
    FRuntimeFloatCurve BrakeMapping;                                                  // 0x0278 (size: 0x88)
    FRuntimeFloatCurve HandbrakeMapping;                                              // 0x0300 (size: 0x88)
    FVehicleActions InputActions;                                                     // 0x0388 (size: 0x3C)
    ETireType TireType;                                                               // 0x03C4 (size: 0x1)
    class UReplicaHandler* ReplicaHandler;                                            // 0x03C8 (size: 0x8)
    class UInputHandler* InputHandler;                                                // 0x03F0 (size: 0x8)

    void SetWheelRotationSpeed(int32 WheelIndex, float WheelRotationSpeed);
    void SetWeightLongitudinalInput(float Weight);
    void SetWeightLateralInput(float Weight);
    void SetTuckInInput(float TuckIn);
    void SetThrottleInput(float Throttle);
    void SetTargetGear(int32 GearNum, bool bImmediate);
    void SetSteeringInput(float Steering);
    void SetSimulationEnabled(bool InEnabled, bool InResetVehicle);
    void SetRiderPositionInput(float Position);
    void SetInputActions(const FVehicleActions& VehicleActions);
    void SetHandbrakeInput(float HandBrake);
    void SetGearUp(bool bNewGearUp);
    void SetGearInput(int32 Gear);
    void SetGearDown(bool bNewGearDown);
    void SetExtraAxis3(float AxisValue);
    void SetExtraAxis2(float AxisValue);
    void SetExtraAxis1(float AxisValue);
    void SetExtra3(bool bExtra3);
    void SetExtra2(bool bExtra2);
    void SetExtra1(bool bExtra1);
    void SetEngineRotationSpeed(float EngineRotationSpeed);
    void SetCurrentGear(int32 GearNum);
    void SetClutchInput(float Clutch);
    void SetBrakeInput(float Brake);
    void ServerUpdateReplicatedStateBuffer(const TArray<uint8>& Buffer, float WorldTime);
    void ResetInputActions();
    bool IsOnGround();
    bool IsNearGround();
    float GetWheelRotationSpeed(int32 WheelIndex);
    float GetWeightLongitudinalInput();
    float GetWeightLateralInput();
    float GetTuckInInput();
    float GetThrottleInput();
    float GetSuspensionTravel(int32 SuspensionIdx);
    float GetSuspensionSpeed(int32 SuspensionIdx);
    float GetSteeringInput();
    float GetRiderPositionInput();
    float GetNormalizedDistanceFromGround();
    FVehicleActions GetInputActions();
    float GetHandbrakeInput();
    bool GetGearUp();
    int32 GetGearInput();
    bool GetGearDown();
    float GetExtraAxis3();
    float GetExtraAxis2();
    float GetExtraAxis1();
    bool GetExtra3();
    bool GetExtra2();
    bool GetExtra1();
    float GetEngineRotationSpeed();
    float GetDistanceFromGround();
    int32 GetCurrentGear();
    float GetClutchInput();
    float GetBrakeInput();
    bool AreAllWheelsOnGround();
    bool AreAllWheelsNearGround();
}; // Size: 0x400

class UPhysicsVehiclePredictor : public UObject
{
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0028 (size: 0x8)
    float TimeStep;                                                                   // 0x0030 (size: 0x4)
    int32 NumPredictedStates;                                                         // 0x0034 (size: 0x4)
    float StepLength;                                                                 // 0x0038 (size: 0x4)
    float PredictionLength;                                                           // 0x003C (size: 0x4)
    float InitialTimeStamp;                                                           // 0x0040 (size: 0x4)
    TArray<FVehiclePredictedState> PredictedStates;                                   // 0x0048 (size: 0x10)

}; // Size: 0x68

class UPhysicsVehicleSuspension : public UObject
{
    float Compression;                                                                // 0x0028 (size: 0x4)
    float AdditionalPrecompression;                                                   // 0x002C (size: 0x4)
    float CompressionSpeed;                                                           // 0x0030 (size: 0x4)
    float MaxCompression;                                                             // 0x0034 (size: 0x4)
    float PreloadCompression;                                                         // 0x0038 (size: 0x4)
    float RestCompression;                                                            // 0x003C (size: 0x4)
    FVector ZeroCompressionOffset;                                                    // 0x0040 (size: 0xC)
    float SpringForce;                                                                // 0x004C (size: 0x4)
    float DamperForce;                                                                // 0x0050 (size: 0x4)
    float SuspensionForce;                                                            // 0x0054 (size: 0x4)
    FVector ChassisForce;                                                             // 0x0058 (size: 0xC)
    float CompressionToContact;                                                       // 0x0064 (size: 0x4)
    bool MaxCompressionReached;                                                       // 0x0068 (size: 0x1)
    FVector TravelDirection;                                                          // 0x006C (size: 0xC)
    FVector LocalTravelDirection;                                                     // 0x0078 (size: 0xC)
    FVector TireToHandleOffset;                                                       // 0x0084 (size: 0xC)
    float SprungMass;                                                                 // 0x0090 (size: 0x4)
    FVector LastRayStart;                                                             // 0x0094 (size: 0xC)
    FVector LastRayEnd;                                                               // 0x00A0 (size: 0xC)
    bool LastRayHit;                                                                  // 0x00AC (size: 0x1)
    FVector LastRayHitPosition;                                                       // 0x00B0 (size: 0xC)
    class UPhysicsVehicleWheel* Wheel;                                                // 0x00C0 (size: 0x8)
    FSemiActiveSuspension SemiActiveSuspension;                                       // 0x00C8 (size: 0x10)

}; // Size: 0x118

class UPhysicsVehicleTransmission : public UObject
{
    float GearRatio;                                                                  // 0x0028 (size: 0x4)
    int32 CurrentGear;                                                                // 0x002C (size: 0x4)
    float Clutch;                                                                     // 0x0030 (size: 0x4)
    float ClutchRPM;                                                                  // 0x0034 (size: 0x4)
    float SlipperClutchIntensity;                                                     // 0x0038 (size: 0x4)
    float HandBrake;                                                                  // 0x003C (size: 0x4)
    float WheelsMomentum;                                                             // 0x0040 (size: 0x4)
    float WheelsInertia;                                                              // 0x0044 (size: 0x4)
    float BackTorque;                                                                 // 0x0048 (size: 0x4)
    float DeltaTorque;                                                                // 0x004C (size: 0x4)
    TArray<class UPhysicsVehicleWheel*> Wheels;                                       // 0x0060 (size: 0x10)
    class UPhysicsVehicleEngine* Engine;                                              // 0x0070 (size: 0x8)
    TArray<float> RotationSpeed;                                                      // 0x0078 (size: 0x10)
    TArray<float> DiffTorqueRatios;                                                   // 0x0088 (size: 0x10)

}; // Size: 0x98

class UPhysicsVehicleWheel : public UObject
{
    FWheelContact Contact;                                                            // 0x0028 (size: 0x48)
    float TireLoad;                                                                   // 0x0070 (size: 0x4)
    float RotationAngle;                                                              // 0x0074 (size: 0x4)
    float RotationSpeed;                                                              // 0x0078 (size: 0x4)
    float SteeringAngle;                                                              // 0x007C (size: 0x4)
    float StaticCamber;                                                               // 0x0080 (size: 0x4)
    float Camber;                                                                     // 0x0084 (size: 0x4)
    FVector2D Slip;                                                                   // 0x0088 (size: 0x8)
    float CombinedSlip;                                                               // 0x0090 (size: 0x4)
    float TireTorque;                                                                 // 0x0094 (size: 0x4)
    float BrakeTorque;                                                                // 0x0098 (size: 0x4)
    float ResultingTorqueOnChassis;                                                   // 0x009C (size: 0x4)
    FVector ContactForce;                                                             // 0x00A0 (size: 0xC)
    FVector ChassisForce;                                                             // 0x00AC (size: 0xC)
    FVector RollingResistanceForce;                                                   // 0x00B8 (size: 0xC)
    FVector WheelCentreOffset;                                                        // 0x00C4 (size: 0xC)
    FTransform LocalTransform;                                                        // 0x00D0 (size: 0x30)
    FTransform LocalTransformNoRot;                                                   // 0x0100 (size: 0x30)
    bool IsTractive;                                                                  // 0x0130 (size: 0x1)
    float WetPercentage;                                                              // 0x0134 (size: 0x4)
    float LongitudinalSlipThreshold;                                                  // 0x0138 (size: 0x4)
    float LateralSlipThreshold;                                                       // 0x013C (size: 0x4)
    float NormalizedSlipRatio;                                                        // 0x0140 (size: 0x4)
    float NormalizedSlipAngle;                                                        // 0x0144 (size: 0x4)
    float CombinedSlipRatio;                                                          // 0x0148 (size: 0x4)
    float CombinedSlipAngle;                                                          // 0x014C (size: 0x4)
    float LongitudinalTraction;                                                       // 0x0150 (size: 0x4)
    float LateralTraction;                                                            // 0x0154 (size: 0x4)
    float AlignMoment;                                                                // 0x0158 (size: 0x4)
    float ActualSlipCorrection;                                                       // 0x015C (size: 0x4)
    float SlipCorrectionMultiplier;                                                   // 0x0160 (size: 0x4)
    float AligningTorqueAccumulator;                                                  // 0x0164 (size: 0x4)
    float NumAligningTorqueAccumulated;                                               // 0x0168 (size: 0x4)
    float WaterLevelPercentage;                                                       // 0x016C (size: 0x4)
    float TireEfficiency;                                                             // 0x0170 (size: 0x4)
    float AsphaltTireEfficiency;                                                      // 0x0174 (size: 0x4)
    TArray<FTireSectionState> TireSections;                                           // 0x0178 (size: 0x10)
    float BrakeTemperature;                                                           // 0x0188 (size: 0x4)
    float BrakeIncandescence;                                                         // 0x018C (size: 0x4)
    FPhysicsVehicleWheelOnPhysicalMaterialChanged OnPhysicalMaterialChanged;          // 0x0190 (size: 0x10)
    void PhysicalMaterialChanged(class UPhysicalMaterial* PhysicalMaterial, int32 WheelIndex);
    class UStaticMesh* CollisionMesh;                                                 // 0x01A8 (size: 0x8)
    TEnumAsByte<EPhysicsWheelSweepType> SweepType;                                    // 0x01B0 (size: 0x1)
    class UPhysicsVehicle* VehicleSim;                                                // 0x01B8 (size: 0x8)
    float EffectiveRadius;                                                            // 0x01C0 (size: 0x4)
    int32 WheelIndex;                                                                 // 0x01C4 (size: 0x4)
    FVector Location;                                                                 // 0x01C8 (size: 0xC)
    class UTireData* TireData;                                                        // 0x0218 (size: 0x8)
    TMap<class FName, class UPhysicalMaterial*> PhysicalMaterialCache;                // 0x0438 (size: 0x50)

    void SetTireData(class UTireData* InTireData, bool bResetDecayData);
    bool IsNearGround();
    bool IsInAir();
    bool IsFrontTyre();
    float GetSteerAngle();
    float GetRotationSpeed();
    float GetRotationAngle();
    float GetLongSlip();
    float GetLatSlip();
    float GetCombinedSlip();
}; // Size: 0x4A0

class UReplicaHandler : public UObject
{
}; // Size: 0x28

class URiderHelpVehicleElement : public UVehicleElement
{
    bool bEnableAutoRider;                                                            // 0x00D0 (size: 0x1)
    bool bEnableAutoRiderWhenAirborne;                                                // 0x00D1 (size: 0x1)
    bool bCheckWheelContact;                                                          // 0x00D2 (size: 0x1)
    float CheckWheelContactTolerance;                                                 // 0x00D4 (size: 0x4)
    bool bCheckRiderPositionInput;                                                    // 0x00D8 (size: 0x1)
    float AutoRiderIntensity;                                                         // 0x00DC (size: 0x4)
    FVector2D AutoRiderGroundDistanceControl;                                         // 0x00E0 (size: 0x8)
    float AutoRiderMinSpeed;                                                          // 0x00E8 (size: 0x4)
    float WeightLongitudinalInputDeadzone;                                            // 0x00EC (size: 0x4)
    float RiderPositionInputDeadzone;                                                 // 0x00F0 (size: 0x4)
    float AutoRiderPositionEngageSpeed;                                               // 0x00F4 (size: 0x4)
    float AutoRiderBurnoutPosition;                                                   // 0x00F8 (size: 0x4)
    float AutoRiderTerrainInfluence;                                                  // 0x00FC (size: 0x4)
    float AutoRiderLookaheadTime;                                                     // 0x0100 (size: 0x4)
    float ManualRiderForwardPosition;                                                 // 0x0104 (size: 0x4)
    float ManualRiderBackwardPosition;                                                // 0x0108 (size: 0x4)
    float ManualPositionEngageSpeed;                                                  // 0x010C (size: 0x4)
    bool bEnableRiderHelpWeightControl;                                               // 0x0110 (size: 0x1)
    float AutoRiderWeightControlMultiplier;                                           // 0x0114 (size: 0x4)
    FVector2D AutoRiderWheelieWeightControl;                                          // 0x0118 (size: 0x8)
    FVector2D AutoRiderStoppieWeightControl;                                          // 0x0120 (size: 0x8)
    bool bEnableGForceWeightControl;                                                  // 0x0128 (size: 0x1)
    float GForceWeightControlMultiplier;                                              // 0x012C (size: 0x4)
    FVector2D GForceWeightControl;                                                    // 0x0130 (size: 0x8)
    FVector2D PitchSpeedWeightControl;                                                // 0x0138 (size: 0x8)
    FRuntimeFloatCurve AutoRiderWeightControlOnThrottleTuning;                        // 0x0140 (size: 0x88)
    FRuntimeFloatCurve AutoRiderWeightControlOnThrottleSpeedTuning;                   // 0x01C8 (size: 0x88)
    FRuntimeFloatCurve AutoRiderWeightControlOnBrakeTuning;                           // 0x0250 (size: 0x88)
    FRuntimeFloatCurve AutoRiderWeightControlOnBrakeSpeedTuning;                      // 0x02D8 (size: 0x88)
    FRuntimeFloatCurve AutoRiderWeightControlLeanTuning;                              // 0x0360 (size: 0x88)
    float TuckInPosition;                                                             // 0x03E8 (size: 0x4)
    FVector2D TuckInWeightLongitudinalRange;                                          // 0x03EC (size: 0x8)
    bool bAutoTuckIn;                                                                 // 0x03F4 (size: 0x1)
    float AutoTuckInMinSpeed;                                                         // 0x03F8 (size: 0x4)
    float AutoTuckInMaxLeanPercentage;                                                // 0x03FC (size: 0x4)
    float AutoTuckInMinThrottle;                                                      // 0x0400 (size: 0x4)
    float AutoTuckInMaxBrake;                                                         // 0x0404 (size: 0x4)
    bool bEnableRiderHelpThrottleControl;                                             // 0x0408 (size: 0x1)
    bool bApplyEngineThrottleModulation;                                              // 0x0409 (size: 0x1)
    FFadingOutModulator ThrottleControlModulator;                                     // 0x040C (size: 0x20)
    float AutoRiderThrottleControlMultiplier;                                         // 0x042C (size: 0x4)
    bool bEnablePitchAngleElectronicThrottleModulation;                               // 0x0430 (size: 0x1)
    FRuntimeFloatCurve AutoRiderThrottleControlTuning;                                // 0x0438 (size: 0x88)
    FVector2D AutoRiderWheelieThrottleControl;                                        // 0x04C0 (size: 0x8)
    FVector2D AutoRiderForcedWheelieThrottleControl;                                  // 0x04C8 (size: 0x8)
    FVector2D PitchSpeedWheelieThrottleControl;                                       // 0x04D0 (size: 0x8)
    bool bEnablePitchSpeedElectronicThrottleModulation;                               // 0x04D8 (size: 0x1)
    float GForceWheelieThrottleControlMultiplier;                                     // 0x04DC (size: 0x4)
    bool bEnableGForceElectronicThrottleModulation;                                   // 0x04E0 (size: 0x1)
    FVector2D GForceWheelieThrottleControl;                                           // 0x04E4 (size: 0x8)
    float AutoRiderLaunchSpeedThreshold;                                              // 0x04EC (size: 0x4)
    float LaunchThrottleControlMultiplier;                                            // 0x04F0 (size: 0x4)
    FVector2D LaunchWheelieThrottleControl;                                           // 0x04F4 (size: 0x8)
    TArray<FRiderHelpInterventionData> ThrottleControlInterventionData;               // 0x0500 (size: 0x10)
    bool bEnableRiderHelpBrakeControl;                                                // 0x0510 (size: 0x1)
    bool bApplyBrakeModulation;                                                       // 0x0511 (size: 0x1)
    float AutoRiderBrakeControlMultiplier;                                            // 0x0514 (size: 0x4)
    bool bEnablePitchAngleElectronicBrakeModulation;                                  // 0x0518 (size: 0x1)
    FRuntimeFloatCurve AutoRiderBrakeControlTuning;                                   // 0x0520 (size: 0x88)
    FVector2D AutoRiderStoppieBrakeControl;                                           // 0x05A8 (size: 0x8)
    FVector2D AutoRiderForcedStoppieBrakeControl;                                     // 0x05B0 (size: 0x8)
    FVector2D PitchSpeedStoppieBrakeControl;                                          // 0x05B8 (size: 0x8)
    bool bEnablePitchSpeedElectronicBrakeModulation;                                  // 0x05C0 (size: 0x1)
    float GForceStoppieBrakeControlMultiplier;                                        // 0x05C4 (size: 0x4)
    bool bEnableGForceElectronicBrakeModulation;                                      // 0x05C8 (size: 0x1)
    FVector2D GForceStoppieBrakeControl;                                              // 0x05CC (size: 0x8)
    TArray<FRiderHelpInterventionData> BrakeControlInterventionData;                  // 0x05D8 (size: 0x10)
    float RiderAidPosition;                                                           // 0x05E8 (size: 0x4)
    float PreviousRiderAidPosition;                                                   // 0x05EC (size: 0x4)
    float CurrentAutoRiderIntensity;                                                  // 0x05F0 (size: 0x4)
    float ThrottleControlIntensity;                                                   // 0x05F4 (size: 0x4)
    float BrakeControlIntensity;                                                      // 0x05F8 (size: 0x4)

}; // Size: 0x600

class USlipstreamPhysicsElement : public UPhysicsElement
{
    float SlipstreamPersistence;                                                      // 0x0050 (size: 0x4)
    float SlipstreamMaxDistance;                                                      // 0x0054 (size: 0x4)
    float SlipstreamFactor;                                                           // 0x0058 (size: 0x4)
    float SlipstreamDistanceFactor;                                                   // 0x005C (size: 0x4)
    float SlipstreamDistanceExponent;                                                 // 0x0060 (size: 0x4)
    float SlipstreamSideDistanceFactor;                                               // 0x0064 (size: 0x4)
    float SlipstreamSideDistanceExponent;                                             // 0x0068 (size: 0x4)
    bool bSlipstreamUseVehicleWidth;                                                  // 0x006C (size: 0x1)
    float SlipstreamMultiplier;                                                       // 0x0070 (size: 0x4)

}; // Size: 0x98

class UTCSVehicleElement : public UVehicleElement
{
    FVector2D TCSSpeedThresholds;                                                     // 0x00D0 (size: 0x8)
    FVector2D TCSSlipThresholdsDry;                                                   // 0x00D8 (size: 0x8)
    FVector2D TCSSlipThresholdsWet;                                                   // 0x00E0 (size: 0x8)
    FRuntimeFloatCurve MinThresholdScaleCurve;                                        // 0x00E8 (size: 0x88)
    FRuntimeFloatCurve MaxThresholdScaleCurve;                                        // 0x0170 (size: 0x88)
    FRuntimeFloatCurve MinThresholdWetScaleCurve;                                     // 0x01F8 (size: 0x88)
    FRuntimeFloatCurve MaxThresholdWetScaleCurve;                                     // 0x0280 (size: 0x88)
    float Intensity;                                                                  // 0x0308 (size: 0x4)
    float OffIntensity;                                                               // 0x030C (size: 0x4)
    FRuntimeFloatCurve OffIntensityScaleByLean;                                       // 0x0310 (size: 0x88)
    bool bTCSEngineModulation;                                                        // 0x0398 (size: 0x1)
    FFadingOutModulator TCSIntensityModulator;                                        // 0x039C (size: 0x20)
    FVehicleElementInterventionData TCSInterventionData;                              // 0x03C0 (size: 0x18)
    bool bEnableThrottleModulation;                                                   // 0x03D8 (size: 0x1)
    bool bThrottleModulationDirectlyApplied;                                          // 0x03D9 (size: 0x1)
    bool bThrottleModulationAppliedByElectronic;                                      // 0x03DA (size: 0x1)
    FFadingOutModulator ElectronicThrottleModulator;                                  // 0x03DC (size: 0x20)
    float ThrottleModulationIntensity;                                                // 0x03FC (size: 0x4)
    FVector2D ThrottleModulationNormalizedLeanRange;                                  // 0x0400 (size: 0x8)
    FVector2D ThrottleModulationYawRange;                                             // 0x0408 (size: 0x8)
    FVehicleElementInterventionData ThrottleModulationInterventionData;               // 0x0410 (size: 0x18)
    int32 LimiterIndex;                                                               // 0x0428 (size: 0x4)
    float LimiterMaxSpeed;                                                            // 0x042C (size: 0x4)
    bool LaunchControlEnabled;                                                        // 0x0430 (size: 0x1)
    bool LimiterActive;                                                               // 0x0431 (size: 0x1)
    float SpeedRatio;                                                                 // 0x0434 (size: 0x4)

}; // Size: 0x438

class UTireData : public UIgnitionDataAsset
{
    class UDataTable* TireModel;                                                      // 0x0040 (size: 0x8)
    bool UseCombinedSlip;                                                             // 0x0048 (size: 0x1)
    FDecayData Decay;                                                                 // 0x0050 (size: 0x1D8)

}; // Size: 0x228

class UTireWearVehicleElement : public UVehicleElement
{
    float TireDecayDistanceFactor;                                                    // 0x00D0 (size: 0x4)
    float StaticTemperatureTimeScale;                                                 // 0x00D4 (size: 0x4)
    float DynamicTemperatureTimeScale;                                                // 0x00D8 (size: 0x4)
    float WearDecayIntensity;                                                         // 0x00DC (size: 0x4)
    class UDataTable* TerrainModifiersTable;                                          // 0x00E0 (size: 0x8)
    bool Enabled;                                                                     // 0x00E8 (size: 0x1)
    bool UpdateEfficiency;                                                            // 0x00E9 (size: 0x1)
    TArray<float> LongSlipHeating;                                                    // 0x00F0 (size: 0x10)
    TArray<float> LatSlipHeating;                                                     // 0x0100 (size: 0x10)
    TArray<float> RollingResistanceHeating;                                           // 0x0110 (size: 0x10)

}; // Size: 0x150

class UTuningComponent : public UActorComponent
{
    TArray<FTuningEntry> Entries;                                                     // 0x00B0 (size: 0x10)
    TArray<FTuningAction> Actions;                                                    // 0x00C0 (size: 0x10)
    TArray<FName> Categories;                                                         // 0x00D0 (size: 0x10)
    FName ActiveCategoryUp;                                                           // 0x00E0 (size: 0x8)
    FName ActiveCategoryDown;                                                         // 0x00E8 (size: 0x8)
    int32 ActiveCategoryIndex;                                                        // 0x00F0 (size: 0x4)
    FTuningComponentTuningComponentEntryUpdatedEvent TuningComponentEntryUpdatedEvent; // 0x00F8 (size: 0x10)
    void TuningComponentEntryUpdatedDelegate(FName EntryId, float EntryValue);

    void SetValueRange(FString inString, float NewValue);
    void SetValue(FName Name, float NewValue);
    void SetDefaults(const class UDataTable* InDefaults);
    void SetData(const class UDataTable* InData, bool InAppend);
    void SetActions(const class UDataTable* InData, bool InAppend);
    bool HasValue(FName Name);
    float GetValue(FName Name);
    FTuningEntry GetOrCreateEntry(FName Name);
    FName GetActiveCategory();
    void ClearData();
    void ClearActions();
    void ApplySingleEntryValue(FName Name, float NewValue);
    void ApplySettings(bool InForceRefresh);
}; // Size: 0x108

class UTurboCompressorVehicleElement : public UVehicleElement
{
    float PowerReduction;                                                             // 0x00D0 (size: 0x4)
    float TurbineMaxRPM;                                                              // 0x00D4 (size: 0x4)
    float TurbineRPM;                                                                 // 0x00D8 (size: 0x4)
    float TurbinePressureSpeed;                                                       // 0x00DC (size: 0x4)
    float TurbinePressureTorqueThrottleBalance;                                       // 0x00E0 (size: 0x4)
    float TurbinePressureTorqueRPMBalance;                                            // 0x00E4 (size: 0x4)
    float TurbineRPMSpeed;                                                            // 0x00E8 (size: 0x4)
    float TurbinePressure;                                                            // 0x00EC (size: 0x4)
    float PopOffEventThreshold;                                                       // 0x00F0 (size: 0x4)
    float AntilagFlameMinNormalizedRpm;                                               // 0x00F4 (size: 0x4)
    FVector2D AntilagTurbineRPMInfluence;                                             // 0x00F8 (size: 0x8)
    float AntilagSpeed;                                                               // 0x0100 (size: 0x4)
    float AntilagFlameChance;                                                         // 0x0104 (size: 0x4)
    float AntiLagIntervention;                                                        // 0x0108 (size: 0x4)
    float BackfireTimeAccumulator;                                                    // 0x010C (size: 0x4)
    float LastTorque;                                                                 // 0x0110 (size: 0x4)
    float BackfireTimeThreshold;                                                      // 0x0114 (size: 0x4)
    float BackfireNormalizedTorqueThreshold;                                          // 0x0118 (size: 0x4)
    float BackfireNormalizedTorqueDeltaDown;                                          // 0x011C (size: 0x4)
    float BackfireMinNormalizedRpm;                                                   // 0x0120 (size: 0x4)

}; // Size: 0x178

class UVehicleElement : public UActorComponent
{
    FName ElementName;                                                                // 0x00B8 (size: 0x8)
    int32 SortingOrder;                                                               // 0x00C0 (size: 0x4)
    bool DebugDrawEnabled;                                                            // 0x00C4 (size: 0x1)
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UWheelieControl : public UVehicleElement
{
    bool UseCombinedInput;                                                            // 0x00D0 (size: 0x1)
    bool bApplyOnWheelie;                                                             // 0x00D1 (size: 0x1)
    FWheelieControlParams WheelieParams;                                              // 0x00D8 (size: 0xB8)
    float WheelieDeadzone;                                                            // 0x0190 (size: 0x4)
    bool bApplyOnStoppie;                                                             // 0x0194 (size: 0x1)
    FWheelieControlParams StoppieParams;                                              // 0x0198 (size: 0xB8)
    float StoppieDeadzone;                                                            // 0x0250 (size: 0x4)
    bool bApplyPowerWheelie;                                                          // 0x0254 (size: 0x1)
    FRuntimeFloatCurve PowerWheelieSpeedCurve;                                        // 0x0258 (size: 0x88)
    float PowerWheelieAcceleration;                                                   // 0x02E0 (size: 0x4)
    FVector2D PowerWheelieThrottleRange;                                              // 0x02E4 (size: 0x8)
    FVector2D PowerWheelieTorquePercentageRange;                                      // 0x02EC (size: 0x8)
    FVector2D PowerWheelieLeanPercentageRange;                                        // 0x02F4 (size: 0x8)
    FClampedRangeTranslator PowerWheelieForceScaleTuning;                             // 0x0300 (size: 0xA0)
    float PowerWheelieIntensityScale;                                                 // 0x03A0 (size: 0x4)
    float TargetPosition;                                                             // 0x03A4 (size: 0x4)
    float PowerWheelie;                                                               // 0x03A8 (size: 0x4)
    FVector CurrentHelpTorque;                                                        // 0x03AC (size: 0xC)
    FVector CurrentPowerWheelieTorque;                                                // 0x03B8 (size: 0xC)

}; // Size: 0x3C8

#endif
