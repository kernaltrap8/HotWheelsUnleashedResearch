#ifndef UE4SS_SDK_ignitiongametools_HPP
#define UE4SS_SDK_ignitiongametools_HPP

#include "ignitiongametools_enums.hpp"

struct FGaiaCollisionData : public FGaiaRaceData
{
}; // Size: 0x14

struct FGaiaConfigurationData : public FTableRowBase
{
    int32 IterationNumber;                                                            // 0x0008 (size: 0x4)
    int32 WarmupLaps;                                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FGaiaConfigurator
{
    class UDataTable* ModulesConfiguration;                                           // 0x0000 (size: 0x8)
    TArray<class TSubclassOf<UBaseGaiaModule>> DefaultConfiguration;                  // 0x0008 (size: 0x10)
    class UDataTable* GaiaConfiguration;                                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FGaiaDifficultyCheckData
{
    TArray<float> BestLapTimeForDifficulty;                                           // 0x0000 (size: 0x10)
    int32 CurrentDifficultyLap;                                                       // 0x0010 (size: 0x4)
    int32 CurrentBestLapIndex;                                                        // 0x0014 (size: 0x4)
    FRuntimeFloatCurve DifficultyCurve;                                               // 0x0018 (size: 0x88)

}; // Size: 0xA0

struct FGaiaDifficultyOptimizerData : public FTableRowBase
{
    TArray<float> PerturbationRates;                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGaiaFallenData : public FGaiaRaceData
{
}; // Size: 0x10

struct FGaiaInputData : public FGaiaRaceData
{
    FVector2D SteerRange;                                                             // 0x0008 (size: 0x8)
    FVector2D ThrottleRange;                                                          // 0x0010 (size: 0x8)
    FVector2D BrakeRange;                                                             // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FGaiaModuleRow : public FTableRowBase
{
    TArray<class TSubclassOf<UBaseGaiaModule>> Modules;                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGaiaOptimizeLapData
{
    float TargetTime;                                                                 // 0x0000 (size: 0x4)
    float LapTime;                                                                    // 0x0004 (size: 0x4)
    float NeuralDifficulty;                                                           // 0x0008 (size: 0x4)
    float LongitudinalDifficulty;                                                     // 0x000C (size: 0x4)
    float LateralDifficulty;                                                          // 0x0010 (size: 0x4)
    TArray<float> SplitTimes;                                                         // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FGaiaOptimizeLapDataContainer
{
    TArray<FGaiaOptimizeLapData> DataContainer;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGaiaOptionsParser
{
    bool bFastPhysics;                                                                // 0x0000 (size: 0x1)
    bool bDisableRendering;                                                           // 0x0001 (size: 0x1)
    FName ConfigurationKey;                                                           // 0x0004 (size: 0x8)
    FName ModulesKey;                                                                 // 0x000C (size: 0x8)
    bool bDebug;                                                                      // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FGaiaOutOfTrackData : public FGaiaRaceData
{
}; // Size: 0x14

struct FGaiaRaceData
{
}; // Size: 0x8

struct FGaiaReducePerformanceData : public FTableRowBase
{
    float LongitudinalPerformanceDecrement;                                           // 0x0008 (size: 0x4)
    float LateralPerformanceDecrement;                                                // 0x000C (size: 0x4)
    float NeuralPerformanceDecrement;                                                 // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FGaiaTLDRData
{
}; // Size: 0xB8

class AIgnitionLapRecorder : public AActor
{
    TArray<FName> AdditionalDataToRecord;                                             // 0x0220 (size: 0x10)
    bool bExportJson;                                                                 // 0x0230 (size: 0x1)
    TMap<class FName, class FPhantomTelemetryRecordedData> RecordedLapData;           // 0x0238 (size: 0x50)
    TArray<class AIgnitionVehiclePawn*> VehiclesBeingRecorded;                        // 0x0288 (size: 0x10)

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 A, bool B);
}; // Size: 0x298

class UBaseGaiaModule : public UIgnitionWorldObject
{
    uint8 Priority;                                                                   // 0x0028 (size: 0x1)
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0030 (size: 0x10)
    EGaiaModuleProgressType CurrentProgress;                                          // 0x0040 (size: 0x1)

}; // Size: 0x48

class UGaiaBaseDifficultyOptimizerModule : public UBaseGaiaModule
{
    class UIgnitionCompetitionResultComponent* ResultManager;                         // 0x0048 (size: 0x8)
    TMap<class FName, class FGaiaOptimizeLapDataContainer> TargetTimes;               // 0x0050 (size: 0x50)
    TMap<FName, float> BestTimes;                                                     // 0x00A0 (size: 0x50)

}; // Size: 0xF0

class UGaiaDifficultyCheckerModule : public UGaiaBaseDifficultyOptimizerModule
{
    FRuntimeFloatCurve DefaultDifficultyCurve;                                        // 0x00F0 (size: 0x88)
    class UDataTable* DifficultyCurveDataTable;                                       // 0x0178 (size: 0x8)
    int32 LapsPerDifficulty;                                                          // 0x0180 (size: 0x4)
    TMap<class FName, class FGaiaDifficultyCheckData> DifficultyCheckDataMap;         // 0x0188 (size: 0x50)

}; // Size: 0x1D8

class UGaiaDifficultyOptimizerModule : public UGaiaBaseDifficultyOptimizerModule
{
    class UDataTable* ConfigDataTable;                                                // 0x00F0 (size: 0x8)
    float MaxPerturbationForMultiplier;                                               // 0x00F8 (size: 0x4)
    TMap<class FName, class FGaiaDifficultyOptimizerData> VehiclesConfigData;         // 0x0100 (size: 0x50)

}; // Size: 0x150

class UGaiaFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGaiaGenericDataModule : public UBaseGaiaModule
{
    TSubclassOf<class AIgnitionLapRecorder> LapRecorderClass;                         // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGaiaLaunchVehiclesModule : public UBaseGaiaModule
{
    float SpawnSpeed;                                                                 // 0x0048 (size: 0x4)
    float DistanceBetweenEachVehicle;                                                 // 0x004C (size: 0x4)
    bool bCollisionEnabled;                                                           // 0x0050 (size: 0x1)
    class UBehaviorTree* RaceBT;                                                      // 0x0058 (size: 0x8)
    FName RaceFSMName;                                                                // 0x0060 (size: 0x8)
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0068 (size: 0x8)
    class AIgnitionMarkerGroup* MarkerGroup;                                          // 0x0070 (size: 0x8)

}; // Size: 0x78

class UGaiaLoadNeuralAgentModule : public UBaseGaiaModule
{
    FString AgentToLoad;                                                              // 0x0048 (size: 0x10)

}; // Size: 0x58

class UGaiaManager : public UActorComponent
{
    TArray<class TSubclassOf<UBaseGaiaModule>> ModulesClass;                          // 0x00B8 (size: 0x10)
    FGaiaConfigurator GaiaConfigurator;                                               // 0x00C8 (size: 0x20)
    float TimeOutTimer;                                                               // 0x00E8 (size: 0x4)
    FString DefaultOptions;                                                           // 0x00F0 (size: 0x10)
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0100 (size: 0x10)
    TArray<class UBaseGaiaModule*> SpawnedModules;                                    // 0x0110 (size: 0x10)
    FGaiaOptionsParser OptionParser;                                                  // 0x0120 (size: 0x18)
    FGaiaConfigurationData CurrentData;                                               // 0x0138 (size: 0x10)

    void Timeout();
    void OnEndLap(class AIgnitionVehiclePawn* VehiclePawn, int32 Lap, bool bValidLap);
}; // Size: 0x1A8

class UGaiaRaceDataModule : public UBaseGaiaModule
{
    bool bFullReport;                                                                 // 0x0048 (size: 0x1)
    bool bExportAsCSV;                                                                // 0x0049 (size: 0x1)
    bool bExportPTTable;                                                              // 0x004A (size: 0x1)
    TArray<FGaiaCollisionData> Collisions;                                            // 0x0050 (size: 0x10)
    TArray<FGaiaFallenData> Falls;                                                    // 0x0060 (size: 0x10)
    TArray<FGaiaOutOfTrackData> OutOfTracks;                                          // 0x0070 (size: 0x10)
    TMap<class FName, class FGaiaInputData> Inputs;                                   // 0x0080 (size: 0x50)
    TMap<class FName, class bool> OutOfTrackVehiclesStatus;                           // 0x00D0 (size: 0x50)
    TMap<class FName, class FGaiaTLDRData> TLDRDataMap;                               // 0x0120 (size: 0x50)
    TArray<class UBikeInputHandler*> InputHandlersCache;                              // 0x0170 (size: 0x10)

    void OnFallen(class UBikeInputHandler* Sender);
    void OnCollision(class UPrimitiveComponent* InMyComp, class AActor* InOther, class UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit);
}; // Size: 0x190

class UGaiaReducePerformanceModule : public UBaseGaiaModule
{
    class UDataTable* ConfigDataDatable;                                              // 0x0048 (size: 0x8)
    FGaiaReducePerformanceData CurrentData;                                           // 0x0050 (size: 0x18)

}; // Size: 0x68

class UGaiaVehicleInitializerModule : public UBaseGaiaModule
{
    float Difficulty;                                                                 // 0x0048 (size: 0x4)

}; // Size: 0x50

#endif
