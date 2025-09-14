#ifndef UE4SS_SDK_ignitionreinforce_HPP
#define UE4SS_SDK_ignitionreinforce_HPP

#include "ignitionreinforce_enums.hpp"

struct FActorObservationEntry
{
    FString PropertyPath;                                                             // 0x0000 (size: 0x10)
    float MinValue;                                                                   // 0x0010 (size: 0x4)
    float MaxValue;                                                                   // 0x0014 (size: 0x4)

}; // Size: 0x38

struct FAgentConfig
{
    FString AgentName;                                                                // 0x0000 (size: 0x10)
    FString NakedTensorProgram;                                                       // 0x0010 (size: 0x10)
    TArray<class UObservation*> Observations;                                         // 0x0020 (size: 0x10)
    TArray<class UAction*> Actions;                                                   // 0x0030 (size: 0x10)
    TArray<class UServiceProvider*> ServiceProviders;                                 // 0x0040 (size: 0x10)
    TArray<class UAgentUserConfig*> UserConfigs;                                      // 0x0050 (size: 0x10)
    FSensorsData SensorData;                                                          // 0x0060 (size: 0x10)
    FString GraphLoops;                                                               // 0x0070 (size: 0x10)
    FString OutputName;                                                               // 0x0080 (size: 0x10)

}; // Size: 0x90

struct FBugiardino
{
    TArray<FBugiardinoItem> Items;                                                    // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBugiardinoItem
{
    FString Value;                                                                    // 0x0000 (size: 0x10)
    FString PropertyPath;                                                             // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCallbacksPot
{
    TArray<class UNeuralCallback*> Callbacks;                                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCustomRange
{
    bool bIsRandomRange;                                                              // 0x0000 (size: 0x1)
    FName PropertyPath;                                                               // 0x0004 (size: 0x8)
    FVector2D Range;                                                                  // 0x000C (size: 0x8)

}; // Size: 0x14

struct FCustomRangesData
{
    TArray<FCustomRange> Data;                                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDbgObjects
{
    TArray<class UObservation*> DbgObservations;                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FEntryOperation
{
    FName OpName;                                                                     // 0x0004 (size: 0x8)

}; // Size: 0xC

struct FMixedEntry
{
    FString Label;                                                                    // 0x0000 (size: 0x10)
    FActorObservationEntry FirstEntry;                                                // 0x0010 (size: 0x38)
    FActorObservationEntry SecondEntry;                                               // 0x0048 (size: 0x38)
    FEntryOperation Operation;                                                        // 0x0080 (size: 0xC)

}; // Size: 0x98

struct FObservationNormalizationData
{
    float RangeX;                                                                     // 0x0000 (size: 0x4)
    float RangeY;                                                                     // 0x0004 (size: 0x4)
    float Average;                                                                    // 0x0008 (size: 0x4)
    float StdDev;                                                                     // 0x000C (size: 0x4)
    bool bStandardizeValue;                                                           // 0x0010 (size: 0x1)
    double SampleNum;                                                                 // 0x0018 (size: 0x8)
    bool bCustomRange;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FObservationStats
{
}; // Size: 0x28

struct FPropertyItem
{
    FString PropertyPath;                                                             // 0x0000 (size: 0x10)
    bool bRecordStats;                                                                // 0x0010 (size: 0x1)
    bool bRecordValues;                                                               // 0x0011 (size: 0x1)

}; // Size: 0x68

struct FPropertyStats : public FObservationStats
{
}; // Size: 0x28

struct FSensorsData
{
    TArray<FObservationNormalizationData> NormalizationData;                          // 0x0000 (size: 0x10)

}; // Size: 0x10

class UAction : public UObject
{
    FName ActionName;                                                                 // 0x0028 (size: 0x8)
    float MinValue;                                                                   // 0x0030 (size: 0x4)
    float MaxValue;                                                                   // 0x0034 (size: 0x4)

}; // Size: 0x40

class UActorObservation : public UObservation
{
    TArray<FActorObservationEntry> Entries;                                           // 0x0028 (size: 0x10)
    TArray<FMixedEntry> MixedEntries;                                                 // 0x0038 (size: 0x10)
    class AActor* Target;                                                             // 0x0048 (size: 0x8)

}; // Size: 0x50

class UAgent : public UObject
{
    TArray<class UObservation*> Observations;                                         // 0x00C8 (size: 0x10)
    TArray<class UAction*> Actions;                                                   // 0x00D8 (size: 0x10)
    FAgentConfig Config;                                                              // 0x00E8 (size: 0x90)
    int32 TotalObservationCount;                                                      // 0x019C (size: 0x4)
    FDbgObjects DbgObj;                                                               // 0x0218 (size: 0x10)
    TArray<class UNeuralCallback*> AgentCallbacks;                                    // 0x0280 (size: 0x10)

}; // Size: 0x290

class UAgentFactory : public UObject
{
}; // Size: 0x28

class UAgentUserConfig : public UObject
{
}; // Size: 0x28

class UContinuousAction : public UAction
{
}; // Size: 0x68

class UNeuralCallback : public UObject
{
    bool bIsThrowAway;                                                                // 0x0028 (size: 0x1)

}; // Size: 0x38

class UObservation : public UObject
{
}; // Size: 0x28

class UQuantizedAction : public UAction
{
    int32 SampleCount;                                                                // 0x0048 (size: 0x4)
    TArray<float> ValuesVector;                                                       // 0x0050 (size: 0x10)

}; // Size: 0x98

class URegisterActionsCallback : public UNeuralCallback
{
    class UAgent* TargetAgent;                                                        // 0x0038 (size: 0x8)

}; // Size: 0x50

class URegisterObjectCallback : public UNeuralCallback
{
    FName UpdateGroup;                                                                // 0x0038 (size: 0x8)
    FName TargetObjectLabel;                                                          // 0x0040 (size: 0x8)
    TArray<FPropertyItem> PropertiesToBeMeasured;                                     // 0x0048 (size: 0x10)
    class UObject* TargetObject;                                                      // 0x0058 (size: 0x8)

}; // Size: 0x78

class URegisterObservationsCallback : public UNeuralCallback
{
    class UAgent* TargetAgent;                                                        // 0x0038 (size: 0x8)
    bool bRecordStats;                                                                // 0x0040 (size: 0x1)
    bool bRecordValues;                                                               // 0x0041 (size: 0x1)

}; // Size: 0x98

class UServiceProvider : public UObject
{
}; // Size: 0x28

class UTableManager : public UObject
{
}; // Size: 0x48

#endif
