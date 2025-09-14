#ifndef UE4SS_SDK_ignitionracingai_HPP
#define UE4SS_SDK_ignitionracingai_HPP

#include "ignitionracingai_enums.hpp"

struct FAIControlServiceByMeterTableRow : public FAITableRowBase
{
    FName ServiceParamName;                                                           // 0x0008 (size: 0x8)
    class UDataTable* AIDataTable;                                                    // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FAIControlServiceByMeterTableRowContent : public FAITableRowBase
{
    float StartMeter;                                                                 // 0x0008 (size: 0x4)
    float EndMeter;                                                                   // 0x000C (size: 0x4)
    TSubclassOf<class UIgnitionAIData> AIData;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FAIControlServiceTableRow : public FAITableRowBase
{
    FName ServiceParamName;                                                           // 0x0008 (size: 0x8)
    TSubclassOf<class UIgnitionAIData> AIData;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FAISpecificDataTableContainer
{
    class UDataTable* DefaultDataTable;                                               // 0x0000 (size: 0x8)
    class UDataTable* CategoryDataTable;                                              // 0x0008 (size: 0x8)
    class UDataTable* TracksDataTable;                                                // 0x0010 (size: 0x8)
    class UDataTable* WeatherDataTable;                                               // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FAITableRowBase : public FTableRowBase
{
}; // Size: 0x8

struct FAITuningByMeterRow
{
    class UIgnitionAIData* AIData;                                                    // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCategoriesDataTable : public FTableRowBase
{
    FName Category;                                                                   // 0x0008 (size: 0x8)
    FName Vehicle;                                                                    // 0x0010 (size: 0x8)
    class UDataTable* TracksDataTable;                                                // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FConditionalAIData : public FTableRowBase
{
    FName VehicleCategory;                                                            // 0x0008 (size: 0x8)
    FName TrackName;                                                                  // 0x0010 (size: 0x8)
    FName WeatherKey;                                                                 // 0x0018 (size: 0x8)
    class UDataTable* AIDataTable;                                                    // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FIgnitionAIAccelerationMultipliers : public FTableRowBase
{
    float LateralAccelerationMultiplierDry;                                           // 0x0008 (size: 0x4)
    float LateralAccelerationMultiplierWet;                                           // 0x000C (size: 0x4)
    float LongitudinalAccelerationMultiplierDry;                                      // 0x0010 (size: 0x4)
    float LongitudinalAccelerationMultiplierWet;                                      // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FIgnitionAIDataRow : public FTableRowBase
{
    FName KeyName;                                                                    // 0x0008 (size: 0x8)
    TSubclassOf<class UIgnitionAIData> AIData;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionAIFSMControlElementConfig
{
    FName ControlElementId;                                                           // 0x0000 (size: 0x8)
    TSubclassOf<class UIgnitionAIFSMControlElement> ControlElementClass;              // 0x0008 (size: 0x8)
    bool bDebugDraw;                                                                  // 0x0010 (size: 0x1)
    bool bDebugDisplayOnCanvas;                                                       // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FIgnitionAIFSMServiceConfig
{
    FName ServiceId;                                                                  // 0x0000 (size: 0x8)
    TSubclassOf<class UIgnitionAIFSMService> ServiceClass;                            // 0x0008 (size: 0x8)
    bool bDebugDraw;                                                                  // 0x0010 (size: 0x1)
    bool bDebugDisplayOnCanvas;                                                       // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FIgnitionAIFSMStateConfig
{
    FName StateId;                                                                    // 0x0000 (size: 0x8)
    TArray<FIgnitionAIFSMStateServiceConfig> Services;                                // 0x0008 (size: 0x10)
    TArray<FIgnitionAIFSMStateControlElementConfig> ControlElements;                  // 0x0018 (size: 0x10)
    TArray<FIgnitionAIFSMStateTransitionConfig> Transitions;                          // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FIgnitionAIFSMStateControlElement
{
    class UIgnitionAIFSMControlElement* ControlElement;                               // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAIFSMStateControlElementConfig
{
    FName ControlElementId;                                                           // 0x0000 (size: 0x8)
    FName ParamKeyName;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAIFSMStateService
{
    class UIgnitionAIFSMService* Service;                                             // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAIFSMStateServiceConfig
{
    FName ServiceId;                                                                  // 0x0000 (size: 0x8)
    FName ParamKeyName;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAIFSMStateTransition
{
    class UIgnitionAIFSMTransition* Transition;                                       // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAIFSMStateTransitionConfig
{
    TSubclassOf<class UIgnitionAIFSMTransition> TransitionClass;                      // 0x0000 (size: 0x8)
    FName ParamKeyName;                                                               // 0x0008 (size: 0x8)
    FName ToStateId;                                                                  // 0x0010 (size: 0x8)
    bool bInvertCondition;                                                            // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FIgnitionAiSKillData
{
    float Performance;                                                                // 0x0000 (size: 0x4)
    float PerformanceDry;                                                             // 0x0004 (size: 0x4)
    float PerformanceWet;                                                             // 0x0008 (size: 0x4)
    float Responsiveness;                                                             // 0x000C (size: 0x4)
    float ResponsivenessError;                                                        // 0x0010 (size: 0x4)
    float Aggressivity;                                                               // 0x0014 (size: 0x4)
    float ScrubProbability;                                                           // 0x0018 (size: 0x4)
    float MinScrubProbability;                                                        // 0x001C (size: 0x4)
    float MaxScrubProbability;                                                        // 0x0020 (size: 0x4)
    float ErrorProbability;                                                           // 0x0024 (size: 0x4)
    float MinPilotSkillFactorDry;                                                     // 0x0028 (size: 0x4)
    float MaxPilotSkillFactorDry;                                                     // 0x002C (size: 0x4)
    float MinPilotSkillFactorWet;                                                     // 0x0030 (size: 0x4)
    float MaxPilotSkillFactorWet;                                                     // 0x0034 (size: 0x4)
    float RubberbandSkill;                                                            // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FIgnitionConfigurationReferenceSpeed
{
    bool bGenerateRealisticSpeedBuffers;                                              // 0x0000 (size: 0x1)
    bool bGenerateHumanSpeedBuffers;                                                  // 0x0001 (size: 0x1)
    bool bGenerateHumanRealisticSpeedBuffers;                                         // 0x0002 (size: 0x1)
    bool bGenerateRubberbandSpeedBuffers;                                             // 0x0003 (size: 0x1)
    bool bGenerateMinSpeedBuffers;                                                    // 0x0004 (size: 0x1)
    bool bGenerateMaxSpeedBuffers;                                                    // 0x0005 (size: 0x1)
    bool bUseSplinePhysicalMaterials;                                                 // 0x0006 (size: 0x1)
    bool bEnableCustomOptimizations;                                                  // 0x0007 (size: 0x1)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0008 (size: 0x1)
    float TerrainRaycastUpLength;                                                     // 0x000C (size: 0x4)
    float TerrainRaycastDownLength;                                                   // 0x0010 (size: 0x4)
    bool bLeanLimitBasedOnGrip;                                                       // 0x0014 (size: 0x1)
    float LeanLimitExtraAngle;                                                        // 0x0018 (size: 0x4)
    float AdditionalBrakeForce;                                                       // 0x001C (size: 0x4)
    float SlopeBankAngleComputationForwardStep;                                       // 0x0020 (size: 0x4)
    bool bAccurateSlopeBankAngleComputation;                                          // 0x0024 (size: 0x1)
    float SlopeBankAngleSplineArrayStep;                                              // 0x0028 (size: 0x4)
    float SlopeAngleSample;                                                           // 0x002C (size: 0x4)
    float BankAngleSample;                                                            // 0x0030 (size: 0x4)
    float AirDragScale;                                                               // 0x0034 (size: 0x4)
    float EngineBrakeScale;                                                           // 0x0038 (size: 0x4)
    bool UseLeanStep;                                                                 // 0x003C (size: 0x1)
    float MinLeanSpeedThreshold;                                                      // 0x0040 (size: 0x4)
    float MaxLeanSpeedThreshold;                                                      // 0x0044 (size: 0x4)
    float MaxLeanStepCurvatureRadius;                                                 // 0x0048 (size: 0x4)
    float LongiditudinalAccelerationMultiplier;                                       // 0x004C (size: 0x4)
    float LateralAccelerationMultiplier;                                              // 0x0050 (size: 0x4)
    float BackwardLongitudinalAccelerationMultiplier;                                 // 0x0054 (size: 0x4)
    float BackwardLateralAccelerationMultiplier;                                      // 0x0058 (size: 0x4)
    float ForwardLongitudinalAccelerationMultiplier;                                  // 0x005C (size: 0x4)
    float ForwardLateralAccelerationMultiplier;                                       // 0x0060 (size: 0x4)
    bool bPilotSkillFactorAffectLongitudinalMultiplier;                               // 0x0064 (size: 0x1)
    bool bPilotSkillFactorAffectLateralMultiplier;                                    // 0x0065 (size: 0x1)
    float PitLaneMaxSpeed;                                                            // 0x0068 (size: 0x4)
    bool ActivateDebugDumps;                                                          // 0x006C (size: 0x1)
    FString DumpOutputFileBaseName;                                                   // 0x0070 (size: 0x10)

}; // Size: 0x80

struct FIgnitionCurveFloatTableRow : public FTableRowBase
{
    FRuntimeFloatCurve Value;                                                         // 0x0008 (size: 0x88)

}; // Size: 0x90

struct FIgnitionPilotSkillTableRow : public FTableRowBase
{
    FIgnitionAiSKillData Skills;                                                      // 0x0008 (size: 0x3C)
    FIgnitionResultGeneratorData ResultGenerator;                                     // 0x0044 (size: 0x10)
    float PerformancePerturbationDry;                                                 // 0x0054 (size: 0x4)
    float PerformancePerturbationWet;                                                 // 0x0058 (size: 0x4)
    float PilotPerturbationDry;                                                       // 0x005C (size: 0x4)
    float PilotPerturbationWet;                                                       // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FIgnitionResultGeneratorData
{
    float MinTimeTrialGenerationMultiplier;                                           // 0x0000 (size: 0x4)
    float MaxTimeTrialGenerationMultiplier;                                           // 0x0004 (size: 0x4)
    float MinRaceTimeGenerationMultiplier;                                            // 0x0008 (size: 0x4)
    float MaxRaceTimeGenerationMultiplier;                                            // 0x000C (size: 0x4)

}; // Size: 0x10

struct FPhysicsCategoriesDataTable : public FTableRowBase
{
    FName VehicleID;                                                                  // 0x0008 (size: 0x8)
    FName PhysicsCategory;                                                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FRefVelGeneratorConfiguration
{
    bool bUseSplinePhysicalMaterials;                                                 // 0x0000 (size: 0x1)
    float AbsGravityZ;                                                                // 0x0004 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0008 (size: 0x4)
    float PitLaneMaxSpeed;                                                            // 0x000C (size: 0x4)
    bool bIsPitLane;                                                                  // 0x0010 (size: 0x1)
    float SpeedLimitStartPos;                                                         // 0x0014 (size: 0x4)
    float SpeedLimitEndPos;                                                           // 0x001C (size: 0x4)
    float Wetness;                                                                    // 0x0020 (size: 0x4)
    float TotalMass;                                                                  // 0x0024 (size: 0x4)
    int32 NumWheels;                                                                  // 0x0028 (size: 0x4)
    float VehicleDrag;                                                                // 0x002C (size: 0x4)
    float LeanLimit;                                                                  // 0x0030 (size: 0x4)
    float LeanLimitExtraAngle;                                                        // 0x0034 (size: 0x4)
    bool bUseLeanLimitBasedOnGrip;                                                    // 0x0038 (size: 0x1)
    float LongitudinalGAcceleration;                                                  // 0x003C (size: 0x4)
    float LateralGAcceleration;                                                       // 0x0040 (size: 0x4)
    float LongitudinalGripScale;                                                      // 0x0044 (size: 0x4)
    float LateralGripScale;                                                           // 0x0048 (size: 0x4)
    float LongitudinalDryWetMultiplier;                                               // 0x004C (size: 0x4)
    float LateralDryWetMultiplier;                                                    // 0x0050 (size: 0x4)
    float BackwardLongitudinalAccelerationMultiplier;                                 // 0x0054 (size: 0x4)
    float BackwardLateralAccelerationMultiplier;                                      // 0x0058 (size: 0x4)
    float ForwardLongitudinalAccelerationMultiplier;                                  // 0x005C (size: 0x4)
    float ForwardLateralAccelerationMultiplier;                                       // 0x0060 (size: 0x4)
    float VehicleBrakeForce;                                                          // 0x0064 (size: 0x4)
    float VehicleHandBrakeForce;                                                      // 0x0068 (size: 0x4)
    float HandBrakeForceMultiplier;                                                   // 0x006C (size: 0x4)
    float LateralGripTolerance;                                                       // 0x0070 (size: 0x4)
    float VehicleWeightBalance;                                                       // 0x0074 (size: 0x4)
    float MinRPM;                                                                     // 0x0078 (size: 0x4)
    float MaxRPM;                                                                     // 0x007C (size: 0x4)
    float MaxTorqueRPM;                                                               // 0x0080 (size: 0x4)
    FRuntimeFloatCurve EngineTorqueCurve;                                             // 0x0088 (size: 0x88)
    float MaxEngineTorque;                                                            // 0x0110 (size: 0x4)
    TArray<float> GearRatios;                                                         // 0x0118 (size: 0x10)
    float FinalRatio;                                                                 // 0x0128 (size: 0x4)
    float WheelRadius;                                                                // 0x012C (size: 0x4)
    float EngineBrakeScale;                                                           // 0x0130 (size: 0x4)
    float EngineFrictionPeakTorque;                                                   // 0x0134 (size: 0x4)
    FRuntimeFloatCurve EngineFrictionCurve;                                           // 0x0138 (size: 0x88)
    bool bNormalizeEngineFrictionCurveDomain;                                         // 0x01C0 (size: 0x1)
    float LongitudinalAccelerationMultiplier;                                         // 0x01C4 (size: 0x4)
    float LateralAccelerationMultiplier;                                              // 0x01C8 (size: 0x4)
    float AirDragScale;                                                               // 0x01CC (size: 0x4)
    float MinRiderDrag;                                                               // 0x01D0 (size: 0x4)
    float MaxRiderDrag;                                                               // 0x01D4 (size: 0x4)
    bool bUseLeanStep;                                                                // 0x01D8 (size: 0x1)
    float MinLeanSpeedThreshold;                                                      // 0x01DC (size: 0x4)
    float MaxLeanSpeedThreshold;                                                      // 0x01E0 (size: 0x4)
    float MaxLeanStepCurvatureRadius;                                                 // 0x01E4 (size: 0x4)
    class UDataTable* TireModelDataTable;                                             // 0x01E8 (size: 0x8)

}; // Size: 0x210

struct FSplineSpeedMap
{
    FSplineFloatArray MinReferenceSpeedDryBuffer;                                     // 0x0000 (size: 0x18)
    FSplineFloatArray MinReferenceSpeedWetBuffer;                                     // 0x0018 (size: 0x18)
    FSplineFloatArray MaxReferenceSpeedDryBuffer;                                     // 0x0030 (size: 0x18)
    FSplineFloatArray MaxReferenceSpeedWetBuffer;                                     // 0x0048 (size: 0x18)
    FSplineFloatArray RubberbandSlowerSpeedDryBuffer;                                 // 0x0060 (size: 0x18)
    FSplineFloatArray RubberbandSlowerSpeedWetBuffer;                                 // 0x0078 (size: 0x18)
    FSplineFloatArray RubberbandFasterSpeedDryBuffer;                                 // 0x0090 (size: 0x18)
    FSplineFloatArray RubberbandFasterSpeedWetBuffer;                                 // 0x00A8 (size: 0x18)
    FSplineFloatArray MinRealisticSpeedDryBuffer;                                     // 0x00C0 (size: 0x18)
    FSplineFloatArray MinRealisticSpeedWetBuffer;                                     // 0x00D8 (size: 0x18)
    FSplineFloatArray MaxRealisticSpeedDryBuffer;                                     // 0x00F0 (size: 0x18)
    FSplineFloatArray MaxRealisticSpeedWetBuffer;                                     // 0x0108 (size: 0x18)
    FSplineFloatArray HumanReferenceSpeedDryBuffer;                                   // 0x0120 (size: 0x18)
    FSplineFloatArray HumanReferenceSpeedWetBuffer;                                   // 0x0138 (size: 0x18)
    FSplineFloatArray HumanRealisticSpeedDryBuffer;                                   // 0x0150 (size: 0x18)
    FSplineFloatArray HumanRealisticSpeedWetBuffer;                                   // 0x0168 (size: 0x18)

}; // Size: 0x180

struct FTrackCorrectionTableRow : public FAITableRowBase
{
    float StartMeter;                                                                 // 0x0008 (size: 0x4)
    float EndMeter;                                                                   // 0x000C (size: 0x4)
    float Longitudinal;                                                               // 0x0010 (size: 0x4)
    float Lateral;                                                                    // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FTracksDataTable : public FTableRowBase
{
    FName ServiceParamName;                                                           // 0x0008 (size: 0x8)
    FName Track;                                                                      // 0x0010 (size: 0x8)
    FName Weather;                                                                    // 0x0018 (size: 0x8)
    TSubclassOf<class UIgnitionAIData> AIData;                                        // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FTuningByMeterStructData
{
    TArray<FAITuningByMeterRow> TuningByMeterContainer;                               // 0x0000 (size: 0x10)

}; // Size: 0x10

class UIgnitionAIData : public UObject
{
}; // Size: 0x28

class UIgnitionAIDataComponent : public UActorComponent
{
    FName CurrentWeatherName;                                                         // 0x00B0 (size: 0x8)
    TSubclassOf<class UIgnitionVehicleReferenceSpeed> IgnitionVehicleReferenceSpeedClass; // 0x00B8 (size: 0x8)
    float LateralAccelerationMultiplierDry;                                           // 0x00C0 (size: 0x4)
    float LateralAccelerationMultiplierWet;                                           // 0x00C4 (size: 0x4)
    float LongitudinalAccelerationMultiplierDry;                                      // 0x00C8 (size: 0x4)
    float LongitudinalAccelerationMultiplierWet;                                      // 0x00CC (size: 0x4)
    float LongitudinalAccelerationScale;                                              // 0x00D0 (size: 0x4)
    float LateralAccelerationScale;                                                   // 0x00D4 (size: 0x4)
    float LongitudinalRubberbandFasterMultiplier;                                     // 0x00D8 (size: 0x4)
    float LongitudinalRubberbandSlowerMultiplier;                                     // 0x00DC (size: 0x4)
    bool bUseLongitudinalRubberbandMultiplierCurve;                                   // 0x00E0 (size: 0x1)
    FRuntimeFloatCurve LongitudinalRubberbandFasterMultiplierCurve;                   // 0x00E8 (size: 0x88)
    FRuntimeFloatCurve LongitudinalRubberbandSlowerMultiplierCurve;                   // 0x0170 (size: 0x88)
    float LateralRubberbandFasterMultiplier;                                          // 0x01F8 (size: 0x4)
    float LateralRubberbandSlowerMultiplier;                                          // 0x01FC (size: 0x4)
    bool bUseLateralRubberbandMultiplierCurve;                                        // 0x0200 (size: 0x1)
    FRuntimeFloatCurve LateralRubberbandFasterMultiplierCurve;                        // 0x0208 (size: 0x88)
    FRuntimeFloatCurve LateralRubberbandSlowerMultiplierCurve;                        // 0x0290 (size: 0x88)
    class UDataTable* AIDataComponentsDataTable;                                      // 0x0318 (size: 0x8)
    class UDataTable* AIDataComponentsByMeterDataTable;                               // 0x0320 (size: 0x8)
    class UDataTable* OptimizationTrackDataTable;                                     // 0x0328 (size: 0x8)
    FName DryName;                                                                    // 0x0330 (size: 0x8)
    FName WetName;                                                                    // 0x0338 (size: 0x8)
    FName TrackLocation;                                                              // 0x0340 (size: 0x8)
    class UDataTable* TrackMultipliersDataTable;                                      // 0x0348 (size: 0x8)
    class UDataTable* CustomNeuralDifficultyDataTable;                                // 0x0350 (size: 0x8)
    class UDataTable* CustomLongitudinalMultiplierScaleDataTable;                     // 0x0358 (size: 0x8)
    bool CopyCustomLateralMultiplierScaleFromLongitudinal;                            // 0x0360 (size: 0x1)
    class UDataTable* CustomLateralMultiplierScaleDataTable;                          // 0x0368 (size: 0x8)
    class UDataTable* PilotSkillsDataTable;                                           // 0x0370 (size: 0x8)
    bool EnableNeuralNetworkPilot;                                                    // 0x0378 (size: 0x1)
    bool bEnableNeuralAsync;                                                          // 0x0379 (size: 0x1)
    bool UseConstantAIInterval;                                                       // 0x037A (size: 0x1)
    FString NeuralAIFolder;                                                           // 0x0380 (size: 0x10)
    class UAgent* ModernNeuralNetworkPilot;                                           // 0x0390 (size: 0x8)
    float DifficultyLevel;                                                            // 0x03A0 (size: 0x4)
    float NeuralDifficultyLevel;                                                      // 0x03A4 (size: 0x4)
    FIgnitionAiSKillData Skills;                                                      // 0x03A8 (size: 0x3C)
    FIgnitionResultGeneratorData ResultGeneratorData;                                 // 0x03E4 (size: 0x10)
    FName VehicleKey;                                                                 // 0x03F4 (size: 0x8)
    FName VehicleCategory;                                                            // 0x03FC (size: 0x8)
    FName CustomVehicleCategory;                                                      // 0x0404 (size: 0x8)
    FCategoriesDataTable DefaultCategoriesData;                                       // 0x0410 (size: 0x20)
    bool ShowDebug;                                                                   // 0x0430 (size: 0x1)
    bool ShowDebugHUD;                                                                // 0x0431 (size: 0x1)
    FName TuningDataKey;                                                              // 0x0434 (size: 0x8)
    FName AccelerationMultipliersKey;                                                 // 0x043C (size: 0x8)
    FName SkillsKey;                                                                  // 0x0444 (size: 0x8)
    class UIgnitionVehicleReferenceSpeed* IgnitionVehicleReferenceSpeed;              // 0x0450 (size: 0x8)
    TMap<class FName, class UIgnitionAIData*> AIDataMap;                              // 0x0458 (size: 0x50)
    TMap<class FName, class FTuningByMeterStructData> AIDataMapByMeter;               // 0x04A8 (size: 0x50)
    FRuntimeFloatCurve NeuralDifficultyCurve;                                         // 0x04F8 (size: 0x88)
    FRuntimeFloatCurve LongitudinalDifficultyCurve;                                   // 0x0580 (size: 0x88)
    FRuntimeFloatCurve LateralDifficultyCurve;                                        // 0x0608 (size: 0x88)
    TArray<FTrackCorrectionTableRow> TrackCorrectionsDry;                             // 0x0690 (size: 0x10)
    TArray<FTrackCorrectionTableRow> TrackCorrectionsWet;                             // 0x06A0 (size: 0x10)

    void SetRefSpeedMultiplier(float InMultiplier);
    void SetDifficultyLevel(float InValue);
    void InitializeReferenceSpeed(bool InForceSplineInitialization);
    void InitializeData();
    float GetRubberbandSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel);
    float GetRubberbandSlowerSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    void GetRubberbandSlowerMultipliers(float& OutLongitudinal, float& OutLateral);
    void GetRubberbandMultipliers(float& OutLongitudinalFaster, float& OutLongitudinalSlower, float& OutLateralFaster, float& OutLateralSlower);
    float GetRubberbandFasterSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    void GetRubberbandFasterMultipliers(float& OutLongitudinal, float& OutLateral);
    float GetRefSpeedMultiplier();
    float GetReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    float GetRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    float GetNeuralDifficultyLevel();
    float GetMinReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMinRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMaxReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMaxRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetLongitudinalRubberbandSlowerMultiplier();
    void GetLongitudinalRubberbandMultipliers(float& OutFaster, float& OutSlower);
    float GetLongitudinalRubberbandFasterMultiplier();
    float GetLateralRubberbandSlowerMultiplier();
    void GetLateralRubberbandMultipliers(float& OutFaster, float& OutSlower);
    float GetLateralRubberbandFasterMultiplier();
    float GetHumanReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetHumanRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetDifficultyLevel();
    void ForceRecalculateReferenceSpeed();
    void ClearReferenceSpeed();
    void AddSplinesForReferenceSpeed(TArray<class UIgnitionSplineInterface*> Splines);
}; // Size: 0x6C8

class UIgnitionAIFSM : public UObject
{
    TMap<class FName, class UIgnitionAIFSMState*> States;                             // 0x0028 (size: 0x50)
    TMap<class FName, class UIgnitionAIFSMService*> InstantiatedServices;             // 0x0078 (size: 0x50)
    TMap<class FName, class UIgnitionAIFSMControlElement*> InstantiatedControlElements; // 0x00C8 (size: 0x50)
    TArray<class UIgnitionAIFSMTransition*> InstantiatedTransitions;                  // 0x0118 (size: 0x10)
    class UIgnitionAIFSMState* CurrentState;                                          // 0x0138 (size: 0x8)

}; // Size: 0x168

class UIgnitionAIFSMComponent : public UActorComponent
{
    bool bOverwriteInputOnHuman;                                                      // 0x00B0 (size: 0x1)
    bool bDebugDraw;                                                                  // 0x00B1 (size: 0x1)
    bool bDisplayDebugOnCanvas;                                                       // 0x00B2 (size: 0x1)
    class APhysicsVehiclePawn* PhysicsVehiclePawn;                                    // 0x00B8 (size: 0x8)
    class UPhysicsVehicleMovementComponent* PhysicsVehicleMovementComponent;          // 0x00C0 (size: 0x8)
    class AAIController* AIController;                                                // 0x00C8 (size: 0x8)
    class APlayerController* PlayerController;                                        // 0x00D0 (size: 0x8)
    class UIgnitionAIStrategy* AIPrevStrategy;                                        // 0x0150 (size: 0x8)
    class UIgnitionAIStrategy* AIStrategy;                                            // 0x0158 (size: 0x8)
    class UIgnitionAIFSM* AIFSM;                                                      // 0x0168 (size: 0x8)
    class UIgnitionAIFSMTickManager* AIFSMTickManager;                                // 0x0170 (size: 0x8)

}; // Size: 0x178

class UIgnitionAIFSMConfig : public UObject
{
    TArray<FIgnitionAIFSMStateConfig> States;                                         // 0x0028 (size: 0x10)
    TArray<FIgnitionAIFSMServiceConfig> Services;                                     // 0x0038 (size: 0x10)
    TArray<FIgnitionAIFSMControlElementConfig> ControlElements;                       // 0x0048 (size: 0x10)
    TSubclassOf<class UIgnitionAIStrategy> AIStrategyClass;                           // 0x0058 (size: 0x8)

}; // Size: 0x60

class UIgnitionAIFSMControlElement : public UObject
{
}; // Size: 0x30

class UIgnitionAIFSMService : public UObject
{
}; // Size: 0x30

class UIgnitionAIFSMState : public UObject
{
}; // Size: 0x68

class UIgnitionAIFSMTickManager : public UObject
{
    int32 PhysicsSyncPeriod;                                                          // 0x0028 (size: 0x4)
    bool ParallelUpdateEnable;                                                        // 0x002C (size: 0x1)
    uint8 PhysicsTickType;                                                            // 0x002D (size: 0x1)
    TArray<class UIgnitionAIFSMComponent*> AIFSMComponents;                           // 0x0030 (size: 0x10)

}; // Size: 0x68

class UIgnitionAIFSMTransition : public UObject
{
}; // Size: 0x38

class UIgnitionAIStrategy : public UObject
{
    class APhysicsVehiclePawn* NearestAheadPlayerPawn;                                // 0x0100 (size: 0x8)

}; // Size: 0x110

class UIgnitionRacingAIFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIgnitionVehicleReferenceSpeed : public UObject
{
    FIgnitionConfigurationReferenceSpeed Configuration;                               // 0x0028 (size: 0x80)
    class APhysicsVehiclePawn* Vehicle;                                               // 0x02D8 (size: 0x8)
    TArray<class UIgnitionSplineInterface*> SplineComponents;                         // 0x02E0 (size: 0x10)
    TMap<class UIgnitionSplineInterface*, class FSplineSpeedMap> SpeedMap;            // 0x02F0 (size: 0x50)

    void SetSplinesForReferenceSpeed(const TArray<class UIgnitionSplineInterface*>& InSplines);
    void SetRefSpeedMultiplier(float InMultiplier);
    void Initialize(class APhysicsVehiclePawn* InPawn, bool InForceSplineInitialization);
    float GetRubberbandSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InRubberbandLevel);
    float GetRubberbandSlowerSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetRubberbandFasterSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetRefSpeedMultiplier();
    float GetReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    float GetRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance, float InMinMaxFactor);
    float GetMinReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMinRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMaxReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetMaxRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetHumanReferenceSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    float GetHumanRealisticSpeed(const class UIgnitionSplineInterface* InSpline, float InDistance);
    void ForceRecalculateReferenceSpeed();
    void ClearReferenceSpeed();
    void AddSplinesForReferenceSpeed(const TArray<class UIgnitionSplineInterface*>& InSplines);
}; // Size: 0x348

class UTravelTime : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

#endif
