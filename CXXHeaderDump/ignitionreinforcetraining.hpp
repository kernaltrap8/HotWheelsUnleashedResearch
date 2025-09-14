#ifndef UE4SS_SDK_ignitionreinforcetraining_HPP
#define UE4SS_SDK_ignitionreinforcetraining_HPP

struct FExperimentConfig
{
    FString Environment;                                                              // 0x0000 (size: 0x10)
    FAgentConfig AgentConfig;                                                         // 0x0010 (size: 0x90)
    FTrainingConfig TrainingConfig;                                                   // 0x00A0 (size: 0x118)

}; // Size: 0x1B8

struct FTelemetryConfig
{
    int32 EpisiodeCount;                                                              // 0x0000 (size: 0x4)
    TArray<class UTelemetryUserConfig*> UserConfigs;                                  // 0x0008 (size: 0x10)
    TArray<class UExperienceAnalyzer*> Analyzers;                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FTrainingConfig
{
    TArray<class UReward*> Rewards;                                                   // 0x0000 (size: 0x10)
    TArray<class UEpisode*> TrainingEpisodes;                                         // 0x0010 (size: 0x10)
    class UOptimizer* Optimizer;                                                      // 0x0020 (size: 0x8)
    float MinOptimizationPeriod;                                                      // 0x0028 (size: 0x4)
    float MaxOptimizationPeriod;                                                      // 0x002C (size: 0x4)
    float Beta;                                                                       // 0x0030 (size: 0x4)
    int32 ReturnNormalizationWindowSize;                                              // 0x0034 (size: 0x4)
    float FixedReturnNormalization;                                                   // 0x0038 (size: 0x4)
    float PhysHourToComputeObsNormalization;                                          // 0x003C (size: 0x4)
    bool bForceObservationDataNormalization;                                          // 0x0040 (size: 0x1)
    bool bForceObservationDataStandardization;                                        // 0x0041 (size: 0x1)
    float Courage;                                                                    // 0x0044 (size: 0x4)
    class UClassRoom* ClassRoom;                                                      // 0x0048 (size: 0x8)
    double PeriodicSnapshotTimePeriod;                                                // 0x0050 (size: 0x8)
    int32 MaxSnapshotCount;                                                           // 0x0058 (size: 0x4)
    double PhysTimeStartTelemetry;                                                    // 0x0060 (size: 0x8)
    double PhysTimeTelemetryPeriod;                                                   // 0x0068 (size: 0x8)
    float Lambda;                                                                     // 0x0070 (size: 0x4)
    bool bUseGAE;                                                                     // 0x0074 (size: 0x1)
    TArray<class UTelemetryWriter*> TelemetryWriters;                                 // 0x0078 (size: 0x10)
    FTrainingPeriodicTelemetryConfig PeriodicTelemetry;                               // 0x0088 (size: 0x40)
    FTrainingPeriodicEvaluationConfig PeriodicEvaluation;                             // 0x00C8 (size: 0x40)
    TArray<class UNeuralCallback*> TrainingCallbacks;                                 // 0x0108 (size: 0x10)

}; // Size: 0x118

struct FTrainingPeriodicEvaluationConfig
{
    TArray<class UEpisode*> Episodes;                                                 // 0x0000 (size: 0x10)
    TArray<int32> EpisodesOffsets;                                                    // 0x0010 (size: 0x10)
    TArray<class UEpisodeBatchData*> EpisodesBatchData;                               // 0x0020 (size: 0x10)
    double PhysTimeStartEvaluation;                                                   // 0x0030 (size: 0x8)
    double PhysTimeEvaluationPeriod;                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FTrainingPeriodicTelemetryConfig
{
    TArray<class UExperienceAnalyzer*> Analyzers;                                     // 0x0000 (size: 0x10)
    TArray<class UEpisode*> Episodes;                                                 // 0x0010 (size: 0x10)

}; // Size: 0x40

class UActionReturnCorrelation : public UTelemetryWriter
{
    bool OnlyActionExtremes;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UActionsWriter : public UExperienceTelemetry
{
}; // Size: 0x28

class UAdamOptimizer : public UOptimizer
{
    float LearningRate;                                                               // 0x0028 (size: 0x4)
    float Beta1;                                                                      // 0x002C (size: 0x4)
    float Beta2;                                                                      // 0x0030 (size: 0x4)
    float Epsilon;                                                                    // 0x0034 (size: 0x4)
    float WeightDecay;                                                                // 0x0038 (size: 0x4)
    bool bUseAmsGrad;                                                                 // 0x003C (size: 0x1)

}; // Size: 0x70

class UClassRoom : public UObject
{
    class UStudent* PrototypeStudent;                                                 // 0x0028 (size: 0x8)
    TArray<class UStudent*> Students;                                                 // 0x0030 (size: 0x10)
    float MinRewardDensity;                                                           // 0x0040 (size: 0x4)
    float MaxRewardDensity;                                                           // 0x0044 (size: 0x4)
    TArray<class UStudent*> TmpStudents;                                              // 0x0048 (size: 0x10)
    TArray<class UStudent*> SelectedStudents;                                         // 0x0058 (size: 0x10)

}; // Size: 0x68

class UDecreasingLRCallback : public UNeuralCallback
{
    TArray<float> PhysHoursChangePoints;                                              // 0x0038 (size: 0x10)
    TArray<float> LRValuesAtChangePoints;                                             // 0x0048 (size: 0x10)
    bool bProgressiveChange;                                                          // 0x0058 (size: 0x1)
    class UOptimizer* Optimizer;                                                      // 0x0060 (size: 0x8)
    class UExperimentStats* ExperimentStats;                                          // 0x0068 (size: 0x8)

}; // Size: 0x78

class UEpisode : public UObject
{
    FString Label;                                                                    // 0x0028 (size: 0x10)
    int32 Multiplicity;                                                               // 0x0038 (size: 0x4)
    int32 MinParallelExperienceCount;                                                 // 0x003C (size: 0x4)
    int32 MaxParallelExperienceCount;                                                 // 0x0040 (size: 0x4)
    int32 MaxLearningCompetitors;                                                     // 0x0044 (size: 0x4)
    float MinDuration;                                                                // 0x0048 (size: 0x4)
    float MaxDuration;                                                                // 0x004C (size: 0x4)
    TArray<class UTutor*> Tutors;                                                     // 0x0050 (size: 0x10)
    class UExperimentStats* Stats;                                                    // 0x0060 (size: 0x8)
    TArray<class UNeuralCallback*> EpisodeCallbacks;                                  // 0x0068 (size: 0x10)
    TArray<class UEpisodeUserConfig*> EpisodeUserConfigs;                             // 0x0078 (size: 0x10)
    class UEpisodeBatchData* BatchData;                                               // 0x0088 (size: 0x8)
    class UEpisodeConfigData* EpisodeConfigData;                                      // 0x0090 (size: 0x8)
    TArray<FObservationNormalizationData> AutomaticObsNormalizationData;              // 0x0098 (size: 0x10)
    class UTableManager* TablesWrapper;                                               // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UEpisodeBatchData : public UObject
{
}; // Size: 0x38

class UEpisodeConfigData : public UObject
{
    float EpisodeDuration;                                                            // 0x0028 (size: 0x4)
    int32 CurrentParallelExperienceCount;                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UEpisodeUserConfig : public UObject
{
}; // Size: 0x28

class UExperienceAnalyzer : public UObject
{
}; // Size: 0x28

class UExperienceTelemetry : public UExperienceAnalyzer
{
}; // Size: 0x28

class UExperiment : public UObject
{
    FExperimentConfig ExperimentConfig;                                               // 0x0050 (size: 0x1B8)
    TArray<class UEpisode*> Episodes;                                                 // 0x0208 (size: 0x10)
    TArray<class UEpisode*> PeriodicTelemetryEpisodes;                                // 0x0218 (size: 0x10)
    TArray<class UEpisodeBatchData*> EpisodesBatchData;                               // 0x0228 (size: 0x10)
    class UTableManager* TableManager;                                                // 0x0238 (size: 0x8)
    class UExperimentStats* ExperimentStats;                                          // 0x0240 (size: 0x8)
    TArray<class UNeuralCallback*> ExperimentCallbacks;                               // 0x0270 (size: 0x10)

}; // Size: 0x280

class UExperimentStats : public UObject
{
    FString Name;                                                                     // 0x0028 (size: 0x10)
    FString WorkingMachine;                                                           // 0x0038 (size: 0x10)
    FString Commandline;                                                              // 0x0048 (size: 0x10)
    int32 EpisodesCount;                                                              // 0x0058 (size: 0x4)
    int32 ExperienceCount;                                                            // 0x005C (size: 0x4)
    int32 GradientsSkips;                                                             // 0x0060 (size: 0x4)
    float LearningRate;                                                               // 0x0064 (size: 0x4)
    double PhysicsTrainingHours;                                                      // 0x0068 (size: 0x8)
    double RealTrainingHours;                                                         // 0x0070 (size: 0x8)
    int32 TelemetryCount;                                                             // 0x0078 (size: 0x4)

}; // Size: 0x80

class UExponentialDecreasingLRCallback : public UNeuralCallback
{
    float StartDecreaseHours;                                                         // 0x0038 (size: 0x4)
    float TargetHours;                                                                // 0x003C (size: 0x4)
    float TargetLR;                                                                   // 0x0040 (size: 0x4)
    float MinLR;                                                                      // 0x0044 (size: 0x4)
    class UOptimizer* Optimizer;                                                      // 0x0048 (size: 0x8)
    class UExperimentStats* ExperimentStats;                                          // 0x0050 (size: 0x8)

}; // Size: 0x60

class UInputGradientsAnalyzer : public UExperienceTelemetry
{
    class UTutor* Tutor;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UObservationsWriter : public UExperienceTelemetry
{
}; // Size: 0x28

class UOptimizer : public UObject
{
}; // Size: 0x28

class UPlateauLRCallback : public UNeuralCallback
{
    class UOptimizer* Optimizer;                                                      // 0x0038 (size: 0x8)
    int32 RegressionRegionSize;                                                       // 0x0040 (size: 0x4)
    float MaxSlope;                                                                   // 0x0044 (size: 0x4)
    float LRMultiplier;                                                               // 0x0048 (size: 0x4)
    float MaxSlopeMultiplier;                                                         // 0x004C (size: 0x4)
    FString DataColumnName;                                                           // 0x0050 (size: 0x10)

}; // Size: 0xA8

class URegisterRewardsCallback : public UNeuralCallback
{
    bool bRegisterRewardsValues;                                                      // 0x0038 (size: 0x1)
    bool bRegisterRewardsStats;                                                       // 0x0039 (size: 0x1)
    TArray<class UReward*> Rewards;                                                   // 0x0040 (size: 0x10)
    class UTutor* TargetTutor;                                                        // 0x0050 (size: 0x8)

}; // Size: 0x78

class UReinfocementSession : public UObject
{
    TArray<class UExperiment*> Experiments;                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UReturnsAnalyzer : public UExperienceTelemetry
{
    class UTutor* Tutor;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UReward : public UObject
{
    float GAMMA;                                                                      // 0x0038 (size: 0x4)
    float OblivionTime;                                                               // 0x003C (size: 0x4)

}; // Size: 0x60

class UStudent : public UObject
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    float RewardDensity;                                                              // 0x0030 (size: 0x4)
    float ExperienceTime;                                                             // 0x0034 (size: 0x4)
    float RewardsMeanFactor;                                                          // 0x0038 (size: 0x4)
    float PickProbability;                                                            // 0x003C (size: 0x4)

}; // Size: 0x40

class UTelemetryUserConfig : public UObject
{
}; // Size: 0x28

class UTelemetryWriter : public UObject
{
}; // Size: 0x28

class UTutor : public UObject
{
    class UAgent* LearningAgent;                                                      // 0x0028 (size: 0x8)
    TArray<class UReward*> Rewards;                                                   // 0x0030 (size: 0x10)
    TArray<class UTelemetryWriter*> TelemetryWriters;                                 // 0x0040 (size: 0x10)
    TArray<class UNeuralCallback*> TutorCallbacks;                                    // 0x0050 (size: 0x10)
    class UStudent* Student;                                                          // 0x0070 (size: 0x8)

}; // Size: 0x78

#endif
