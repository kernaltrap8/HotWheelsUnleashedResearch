#ifndef UE4SS_SDK_IgnitionAIReinforce_HPP
#define UE4SS_SDK_IgnitionAIReinforce_HPP

#include "IgnitionAIReinforce_enums.hpp"

struct FTuningComponentSetting
{
    FName EntryName;                                                                  // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

class UBorderObservation : public UObservation
{
    bool UseAiGuidanceBorders;                                                        // 0x0028 (size: 0x1)
    bool bUseSymmetricSamples;                                                        // 0x0029 (size: 0x1)
    float FutureDistTimeBias;                                                         // 0x002C (size: 0x4)
    float FutureDistTimeStep;                                                         // 0x0030 (size: 0x4)
    float FixedSideDisplacementNormalization;                                         // 0x0034 (size: 0x4)
    int32 BorderCount;                                                                // 0x0038 (size: 0x4)
    float BordersBendVelocityTime;                                                    // 0x003C (size: 0x4)
    bool bSampleAlongCircle;                                                          // 0x0040 (size: 0x1)
    bool bNormalizeValues;                                                            // 0x0041 (size: 0x1)
    float NormalizationLowerBound;                                                    // 0x0044 (size: 0x4)
    float NormalizationUpperBound;                                                    // 0x0048 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x004C (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0050 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x00B8 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00C0 (size: 0x10)

}; // Size: 0xD0

class UCapsuleForCollisions : public UObject
{
    class UObject* m_pUserData;                                                       // 0x0080 (size: 0x8)

}; // Size: 0x88

class UCollider : public UObject
{
    float CollisionExpireTime;                                                        // 0x0068 (size: 0x4)
    float BouncingFactor_Front;                                                       // 0x006C (size: 0x4)
    float BouncingFactor_Rear;                                                        // 0x0070 (size: 0x4)

}; // Size: 0x78

class UCurvatureObservation : public UObservation
{
    float MinVelocity_KMH;                                                            // 0x0028 (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x002C (size: 0x1)
    int32 CurvatureSamplesCount;                                                      // 0x0030 (size: 0x4)
    float CurvatureSamplesStep;                                                       // 0x0034 (size: 0x4)
    float FutureDistTimeBias;                                                         // 0x0038 (size: 0x4)
    float FutureDistTimeStep;                                                         // 0x003C (size: 0x4)
    bool bUseBugFix;                                                                  // 0x0040 (size: 0x1)
    bool bUseBugFix2;                                                                 // 0x0041 (size: 0x1)
    bool bUseBugFix3;                                                                 // 0x0042 (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0048 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0050 (size: 0x10)

}; // Size: 0x68

class UDirtyPositionObservation : public UObservation
{
    float SplineSamplesStep;                                                          // 0x0088 (size: 0x4)
    int32 PositionSampleCount;                                                        // 0x008C (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x0090 (size: 0x1)
    int32 TrajSamplesCount;                                                           // 0x0094 (size: 0x4)
    float TrajSamplesTimeBias;                                                        // 0x0098 (size: 0x4)
    float TrajSamplesTimeStep;                                                        // 0x009C (size: 0x4)
    float TrajSamplesMinVelocity_KmH;                                                 // 0x00A0 (size: 0x4)
    float TrajRayBendVelocityTime;                                                    // 0x00A4 (size: 0x4)
    float TrajDisplacementNormalization;                                              // 0x00A8 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x00B0 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00B8 (size: 0x10)
    class UNeuralAiTrackData* NeuralAiTrackData;                                      // 0x00C8 (size: 0x8)

}; // Size: 0xE0

class UDistanceTimeObstaclesObservation : public UObservation
{
    float MaxVelocityComparison_KMH;                                                  // 0x0028 (size: 0x4)
    float MinVelocityComparison_KMH;                                                  // 0x002C (size: 0x4)
    int32 SampleSize;                                                                 // 0x0030 (size: 0x4)
    int32 SuperSamplingSize;                                                          // 0x0034 (size: 0x4)
    float ParallelRaysDist_M;                                                         // 0x0038 (size: 0x4)
    float ObstaclesRadius_M;                                                          // 0x003C (size: 0x4)
    float ObstaclesSamplesMinVelocity_KmH;                                            // 0x0040 (size: 0x4)
    float BendVelocityTime;                                                           // 0x0044 (size: 0x4)
    float ParallelRaysLinearity;                                                      // 0x0048 (size: 0x4)
    float RaysMaxDist_M;                                                              // 0x004C (size: 0x4)
    float ObstaclesCapsuleRayOrigin;                                                  // 0x0050 (size: 0x4)
    bool bUseCircularRays;                                                            // 0x0054 (size: 0x1)
    float CircularRaysLinearity;                                                      // 0x0058 (size: 0x4)
    float CircularRaysFullSpreadDeg;                                                  // 0x005C (size: 0x4)
    bool bAddRelativeSpeed;                                                           // 0x0060 (size: 0x1)
    bool bUseBackwardSamples;                                                         // 0x0061 (size: 0x1)
    bool bSpeedAlongDirection;                                                        // 0x0062 (size: 0x1)
    float CircularRaysOffset_M;                                                       // 0x0064 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0068 (size: 0x8)
    class URaceObstacleProvider* TargetObstacleProvider;                              // 0x0070 (size: 0x8)

}; // Size: 0x88

class UDodgeManager : public UObject
{
    float BehindDistanceThreshold;                                                    // 0x0028 (size: 0x4)
    float HeatPeak;                                                                   // 0x002C (size: 0x4)
    float MinHeatValueToConsider;                                                     // 0x0030 (size: 0x4)
    FVector2D MinDangerOpponentVelocity;                                              // 0x0034 (size: 0x8)
    FVector2D MaxDangerOpponentVelocity;                                              // 0x003C (size: 0x8)
    FVector2D MinDangerStdDev;                                                        // 0x0044 (size: 0x8)
    FVector2D MaxDangerStdDev;                                                        // 0x004C (size: 0x8)
    bool FixedDerivativeBounds;                                                       // 0x0054 (size: 0x1)
    class URaceObstacleProvider* TargetObstacleProvider;                              // 0x0058 (size: 0x8)
    TArray<class UPhysicsVehicle*> Opponents;                                         // 0x0060 (size: 0x10)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0070 (size: 0x8)

}; // Size: 0x78

class UDodgeObservation : public UObservation
{
    bool bDbgPrintHeatOnPlayer;                                                       // 0x0028 (size: 0x1)
    FVector DbgSizeScale;                                                             // 0x002C (size: 0xC)
    class UDodgeManager* DodgeManager;                                                // 0x0038 (size: 0x8)

}; // Size: 0x40

class ULamantinoBorderObservation : public UObservation
{
    float ExpB;                                                                       // 0x0028 (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x002C (size: 0x1)
    float FixedSideDisplacementNormalization;                                         // 0x0030 (size: 0x4)
    int32 BorderCount;                                                                // 0x0034 (size: 0x4)
    bool bSampleAlongCircle;                                                          // 0x0038 (size: 0x1)
    float BordersBendVelocityTime;                                                    // 0x003C (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x0040 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0044 (size: 0x4)
    float CurvatureAccumulationDist_M;                                                // 0x0048 (size: 0x4)
    float CurvatureSamplesDist_M;                                                     // 0x004C (size: 0x4)
    bool bUseSymmetricSamples;                                                        // 0x0050 (size: 0x1)
    FVector2D ExpARange;                                                              // 0x0054 (size: 0x8)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0060 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0068 (size: 0x10)
    FVector2D CurvatureLimits;                                                        // 0x00D8 (size: 0x8)

}; // Size: 0xE0

class ULandingObservation : public UObservation
{
    float MinAngleDeg;                                                                // 0x0028 (size: 0x4)
    float MaxAngleDeg;                                                                // 0x002C (size: 0x4)
    float LandedThreshold;                                                            // 0x0030 (size: 0x4)
    int32 MaxIterations;                                                              // 0x0034 (size: 0x4)
    float MaxInAirTime;                                                               // 0x0038 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0040 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0048 (size: 0x8)

}; // Size: 0x60

class UNeuralAiObservationVehicleElement : public UVehicleElement
{
}; // Size: 0xF0

class UNeuralAiTrackData : public UObject
{
}; // Size: 0x30

class UNeuralUserConfigs : public UAgentUserConfig
{
    bool bJoinedBreaks;                                                               // 0x0028 (size: 0x1)
    bool bTyreWear;                                                                   // 0x0029 (size: 0x1)
    bool bResetStateOnRespawn;                                                        // 0x002A (size: 0x1)
    float TCSValue;                                                                   // 0x002C (size: 0x4)

}; // Size: 0x30

class UNewBorderObservation : public UObservation
{
    float ExpB;                                                                       // 0x0028 (size: 0x4)
    float ExpA;                                                                       // 0x002C (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x0030 (size: 0x1)
    bool bUseSymmetricSamples;                                                        // 0x0031 (size: 0x1)
    float FixedSideDisplacementNormalization;                                         // 0x0034 (size: 0x4)
    int32 BorderCount;                                                                // 0x0038 (size: 0x4)
    float BordersBendVelocityTime;                                                    // 0x003C (size: 0x4)
    bool bSampleAlongCircle;                                                          // 0x0040 (size: 0x1)
    float MaxVelocity;                                                                // 0x0044 (size: 0x4)
    float MinVelocity;                                                                // 0x0048 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x00B0 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00B8 (size: 0x10)

}; // Size: 0xC8

class UNewCurvatureObservation : public UObservation
{
    float MinVelocity_KMH;                                                            // 0x0028 (size: 0x4)
    bool UseAiTracker;                                                                // 0x002C (size: 0x1)
    bool UseCurvatureSquareRoot;                                                      // 0x002D (size: 0x1)
    int32 CurvatureSamplesCount;                                                      // 0x0030 (size: 0x4)
    float FutureDistTimeBias;                                                         // 0x0034 (size: 0x4)
    float FutureDistTimeStep;                                                         // 0x0038 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0040 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0048 (size: 0x10)
    FVector2D CurvatureRange;                                                         // 0x0058 (size: 0x8)

}; // Size: 0x60

class UObstaclesObservation : public UObservation
{
    float MaxVelocity_KMH;                                                            // 0x0028 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x002C (size: 0x4)
    int32 SampleSize;                                                                 // 0x0030 (size: 0x4)
    int32 SuperSamplingSize;                                                          // 0x0034 (size: 0x4)
    float ObstaclesRayDist_M;                                                         // 0x0038 (size: 0x4)
    float ObstaclesRadius_M;                                                          // 0x003C (size: 0x4)
    float ObstaclesSamplesMinVelocity_KmH;                                            // 0x0040 (size: 0x4)
    float ObstaclesRayBendVelocityTime;                                               // 0x0044 (size: 0x4)
    bool UseObstacles2dCollisions;                                                    // 0x0048 (size: 0x1)
    float ObstacleParallelRayLinearity;                                               // 0x004C (size: 0x4)
    float ObstaclesRayMaxTime;                                                        // 0x0050 (size: 0x4)
    float ObstaclesCapsuleRayOrigin;                                                  // 0x0054 (size: 0x4)
    float ObstaclesSamplesLinearity;                                                  // 0x0058 (size: 0x4)
    bool bUseTimeOfImpact;                                                            // 0x005C (size: 0x1)
    bool bUseBackwardSamples;                                                         // 0x005D (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0060 (size: 0x8)
    class URaceObstacleProvider* TargetObstacleProvider;                              // 0x0068 (size: 0x8)

}; // Size: 0x80

class UPositionObservation : public UObservation
{
    float SplineSamplesStep;                                                          // 0x0088 (size: 0x4)
    int32 PositionSampleCount;                                                        // 0x008C (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x0090 (size: 0x1)
    int32 TrajSamplesCount;                                                           // 0x0094 (size: 0x4)
    float TrajSamplesTimeBias;                                                        // 0x0098 (size: 0x4)
    float TrajSamplesTimeStep;                                                        // 0x009C (size: 0x4)
    float TrajSamplesMinVelocity_KmH;                                                 // 0x00A0 (size: 0x4)
    float TrajRayBendVelocityTime;                                                    // 0x00A4 (size: 0x4)
    float TrajDisplacementNormalization;                                              // 0x00A8 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x00B0 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00B8 (size: 0x10)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x00C8 (size: 0x10)
    class UNeuralAiTrackData* NeuralAiTrackData;                                      // 0x00D8 (size: 0x8)

}; // Size: 0xF0

class URaceNeuralUserConfigs : public UAgentUserConfig
{
    TArray<FTuningComponentSetting> PhysicsSetting;                                   // 0x0028 (size: 0x10)
    bool bTyreWear;                                                                   // 0x0038 (size: 0x1)
    bool bResetStateOnRespawn;                                                        // 0x0039 (size: 0x1)

}; // Size: 0x40

class URaceObstacleProvider : public UPhysicsElement
{
    TArray<class UPhysicsVehicle*> VEHICLES;                                          // 0x0050 (size: 0x10)
    TArray<class UBikeInputHandler*> InputHandlers;                                   // 0x0060 (size: 0x10)

}; // Size: 0x80

class USlopeObservation : public UObservation
{
    bool UseAiGuidanceBorders;                                                        // 0x0028 (size: 0x1)
    int32 SlopeSampleCount;                                                           // 0x002C (size: 0x4)
    int32 BankingSamplesCount;                                                        // 0x0030 (size: 0x4)
    float SlopeTimeStep;                                                              // 0x0034 (size: 0x4)
    float BankingTimeStep;                                                            // 0x0038 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0040 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0048 (size: 0x10)

}; // Size: 0x58

class UStoppieObservation : public UObservation
{
    class UPhysicsVehicleSuspension* RearSuspension;                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTerrainObservation : public UObservation
{
    bool bSampleCone;                                                                 // 0x0028 (size: 0x1)
    float MaxHeight;                                                                  // 0x002C (size: 0x4)
    float OriginFwdOffset;                                                            // 0x0030 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0034 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x0038 (size: 0x4)
    float FutureDistTimeStep;                                                         // 0x003C (size: 0x4)
    float LatDistance;                                                                // 0x0040 (size: 0x4)
    int32 RowNumber;                                                                  // 0x0044 (size: 0x4)
    int32 ColumnNumber;                                                               // 0x0048 (size: 0x4)
    float BendingTime;                                                                // 0x004C (size: 0x4)
    float SquareTerrainFlattening;                                                    // 0x0050 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0058 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0060 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0068 (size: 0x10)
    class ALandscapeUtilsInterface* Landscape;                                        // 0x0078 (size: 0x8)

}; // Size: 0x80

class UTrainingNeuralUserConfigs : public UEpisodeUserConfig
{
    FVector2D FuelQuantityRange;                                                      // 0x0028 (size: 0x8)
    FVector2D TyreWearPercentageRange;                                                // 0x0030 (size: 0x8)
    FVector2D FrontTyreTemperatureRange;                                              // 0x0038 (size: 0x8)
    FVector2D RearTyreTemperatureRange;                                               // 0x0040 (size: 0x8)
    FVector2D WetLevelRange;                                                          // 0x0048 (size: 0x8)
    FVector2D GripValueMultiplier;                                                    // 0x0050 (size: 0x8)

}; // Size: 0x58

class UVehiclePhysicsObservation : public UObservation
{
    bool UseLean;                                                                     // 0x0028 (size: 0x1)
    bool UseSlipStream;                                                               // 0x0029 (size: 0x1)
    bool UseSpeed;                                                                    // 0x002A (size: 0x1)
    bool UseVelocityDirAngle;                                                         // 0x002B (size: 0x1)
    bool bDetectIsOnGround;                                                           // 0x002C (size: 0x1)
    float SpeedNormalization_KMH;                                                     // 0x0030 (size: 0x4)
    float VelDirAngleNormalization;                                                   // 0x0034 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0038 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0040 (size: 0x8)

}; // Size: 0x48

class UWastedLandObservation : public UObservation
{
    float MaxHeight;                                                                  // 0x0028 (size: 0x4)
    float Samples;                                                                    // 0x002C (size: 0x4)
    float TimeStep;                                                                   // 0x0030 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0034 (size: 0x4)
    float BendVelocityTime;                                                           // 0x0038 (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0040 (size: 0x8)
    class ALandscapeUtilsInterface* Landscape;                                        // 0x0048 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0050 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0058 (size: 0x10)

}; // Size: 0xD0

class UWheelsObservation : public UObservation
{
    bool UseMin;                                                                      // 0x0028 (size: 0x1)
    bool UseOnlyLateral;                                                              // 0x0029 (size: 0x1)
    bool UseOnlyFront;                                                                // 0x002A (size: 0x1)
    bool UseRearTraction;                                                             // 0x002B (size: 0x1)
    bool UseFrontTraction;                                                            // 0x002C (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0030 (size: 0x8)
    class UNeuralAiObservationVehicleElement* AiObservationVehicleElement;            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UWheelsObservation1 : public UObservation
{
    bool UseRearTraction;                                                             // 0x0028 (size: 0x1)
    bool UseFrontTraction;                                                            // 0x0029 (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0030 (size: 0x8)
    class UNeuralAiObservationVehicleElement* AiObservationVehicleElement;            // 0x0038 (size: 0x8)
    class UTireWearVehicleElement* TireWearVehicleElement;                            // 0x0040 (size: 0x8)

}; // Size: 0x48

#endif
