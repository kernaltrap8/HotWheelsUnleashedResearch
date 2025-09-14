#ifndef UE4SS_SDK_IgnitionAIReinforceTraining_HPP
#define UE4SS_SDK_IgnitionAIReinforceTraining_HPP

struct FAIPropertyDescriptor
{
    FString Path;                                                                     // 0x0000 (size: 0x10)
    bool bIsRandomRange;                                                              // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FBikePerformanceBikeData
{
    FString Path;                                                                     // 0x0000 (size: 0x10)
    FString VehicleKey;                                                               // 0x0010 (size: 0x10)
    bool bIsRandomRange;                                                              // 0x0020 (size: 0x1)
    TArray<float> FloatValues;                                                        // 0x0028 (size: 0x10)
    TArray<bool> BoolValues;                                                          // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FCheckpointManager
{
}; // Size: 0x10

struct FEvaluationData
{
    FString EpisodeName;                                                              // 0x0000 (size: 0x10)
    float BestLapTime;                                                                // 0x0010 (size: 0x4)
    int32 CompletedLaps;                                                              // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FOvertakeData
{
}; // Size: 0x28

class UBatchCatchUp : public UReward
{
    float PerSecondCaughtUp;                                                          // 0x0060 (size: 0x4)
    float PerSecondCaughtDown;                                                        // 0x0064 (size: 0x4)
    float CaughtUpSlipstreamMultiplier;                                               // 0x0068 (size: 0x4)
    float ClearCaughtUpWhenOutTime;                                                   // 0x006C (size: 0x4)
    float ClearCaughtUpWhenFall;                                                      // 0x0070 (size: 0x4)
    float ClearCaughtUpWhenCollisionTime;                                             // 0x0074 (size: 0x4)
    float TrackBorderMargin;                                                          // 0x0078 (size: 0x4)
    float PerMeterCatchupResolution;                                                  // 0x007C (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0098 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00A0 (size: 0x10)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x00B0 (size: 0x10)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x00C0 (size: 0x8)
    class UEpisodeBatchData* BatchData;                                               // 0x00C8 (size: 0x8)
    class UCapsuleForCollisions* CollisionCapsule;                                    // 0x00D0 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x00E8 (size: 0x8)

    void OnCollision(const class UCapsuleForCollisions* FirstCollidingCapsule, const class UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision);
}; // Size: 0x108

class UCapsuleCollisionPhysicsElement : public UPhysicsElement
{
}; // Size: 0xF0

class UCatchupCheckpointManager : public UObject
{
    class UEpisodeRanking* EpisodeRanking;                                            // 0x0070 (size: 0x8)

}; // Size: 0x78

class UCaughtUpReward : public UReward
{
    float PerSecondCaughtUp;                                                          // 0x0060 (size: 0x4)
    float PerSecondCaughtDown;                                                        // 0x0064 (size: 0x4)
    float CaughtUpSlipstreamMultiplier;                                               // 0x0068 (size: 0x4)
    float ClearCaughtUpWhenOutTime;                                                   // 0x006C (size: 0x4)
    float ClearCaughtUpWhenFall;                                                      // 0x0070 (size: 0x4)
    float ClearCaughtUpWhenCollisionTime;                                             // 0x0074 (size: 0x4)
    float TrackBorderMargin;                                                          // 0x0078 (size: 0x4)
    float PerMeterCatchupResolution;                                                  // 0x007C (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0098 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x00A0 (size: 0x10)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x00B0 (size: 0x10)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x00C0 (size: 0x8)
    class UCapsuleForCollisions* CollisionCapsule;                                    // 0x00C8 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x00E0 (size: 0x8)

    void OnCollision(const class UCapsuleForCollisions* FirstCollidingCapsule, const class UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision);
}; // Size: 0x100

class UCaughtUpReward2 : public UReward
{
    float PerSecondCaughtUp;                                                          // 0x0060 (size: 0x4)
    float PerSecondCaughtDown;                                                        // 0x0064 (size: 0x4)
    float PerMeterReward;                                                             // 0x0068 (size: 0x4)
    float ClearCaughtUpWhenOutTime;                                                   // 0x006C (size: 0x4)
    float ClearCaughtUpWhenFall;                                                      // 0x0070 (size: 0x4)
    float ClearCaughtUpWhenCollisionTime;                                             // 0x0074 (size: 0x4)
    float TrackBorderMargin;                                                          // 0x0078 (size: 0x4)
    float CatchupResolution;                                                          // 0x007C (size: 0x4)
    bool RetroactivePerMeterRemovalCollision;                                         // 0x0080 (size: 0x1)
    bool RetroactivePerMeterRemovalFall;                                              // 0x0081 (size: 0x1)
    bool RetroactivePerMeterRemovalOut;                                               // 0x0082 (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0088 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0090 (size: 0x10)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x00A0 (size: 0x10)
    class UCapsuleForCollisions* CollisionCapsule;                                    // 0x00B0 (size: 0x8)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x00B8 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x00F8 (size: 0x8)
    class UCatchupCheckpointManager* CheckPtManager;                                  // 0x0110 (size: 0x8)

    void OnCollision(const class UCapsuleForCollisions* FirstCollidingCapsule, const class UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision);
}; // Size: 0x120

class UCollisionReward : public UReward
{
    float RearCollision;                                                              // 0x0060 (size: 0x4)
    float FrontCollision;                                                             // 0x0064 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0068 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x006C (size: 0x4)
    float MaxRewardMultiplier;                                                        // 0x0070 (size: 0x4)
    class UCapsuleForCollisions* CollisionCapsule;                                    // 0x0078 (size: 0x8)

    void OnCollision(const class UCapsuleForCollisions* FirstCollidingCapsule, const class UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision);
}; // Size: 0x88

class UDodgeReward : public UReward
{
    class UDodgeManager* DodgeManager;                                                // 0x0060 (size: 0x8)
    float RewardHeatValueMultiplier;                                                  // 0x0068 (size: 0x4)

}; // Size: 0x70

class UEpisodeRanking : public UObject
{
}; // Size: 0x78

class UFallReward : public UReward
{
    float Fall;                                                                       // 0x0060 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0064 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x0068 (size: 0x4)
    float MaxRewardMultiplier;                                                        // 0x006C (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0070 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0078 (size: 0x8)
    class URaceExperimentStats* ExperimentStats;                                      // 0x0080 (size: 0x8)

}; // Size: 0x90

class UInAirReward : public UReward
{
    FVector2D RewardRange;                                                            // 0x0060 (size: 0x8)
    float TimeOfThrottleBeforeLand;                                                   // 0x0068 (size: 0x4)
    FName ThrottleActionName;                                                         // 0x006C (size: 0x8)
    class UQuantizedAction* ThrottleAction;                                           // 0x0078 (size: 0x8)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0080 (size: 0x8)

}; // Size: 0x90

class ULandingReward : public UReward
{
    float ReferenceAngleDegree;                                                       // 0x0060 (size: 0x4)
    float ReferenceReward;                                                            // 0x0064 (size: 0x4)
    float NegativeWheelieReward;                                                      // 0x0068 (size: 0x4)
    float MinJumpTime;                                                                // 0x006C (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0070 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0078 (size: 0x8)

}; // Size: 0x88

class ULazinessReward : public UReward
{
    TArray<class UAction*> Actions;                                                   // 0x0060 (size: 0x10)
    FName LazyActionName;                                                             // 0x0070 (size: 0x8)
    float VariationPunishment;                                                        // 0x0078 (size: 0x4)

}; // Size: 0x88

class ULowSpeedReward : public UReward
{
    float UnderMinimumSpeed;                                                          // 0x0060 (size: 0x4)
    float MinimumSpeed_MS;                                                            // 0x0064 (size: 0x4)
    float MinimumSpeedDelaySeconds;                                                   // 0x0068 (size: 0x4)
    bool Progressive;                                                                 // 0x006C (size: 0x1)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0070 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0078 (size: 0x10)

}; // Size: 0x88

class ULowSpeedReward2 : public UReward
{
    float ThrottleReward;                                                             // 0x0060 (size: 0x4)
    float BrakeReward;                                                                // 0x0064 (size: 0x4)
    float MinimumSpeed_KMH;                                                           // 0x0068 (size: 0x4)
    FName ThrottleActionName;                                                         // 0x006C (size: 0x8)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0078 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0080 (size: 0x10)
    class UQuantizedAction* ThrottleAction;                                           // 0x0090 (size: 0x8)

}; // Size: 0x98

class UNoSteerReward : public UReward
{
    float NoSteerTime;                                                                // 0x0060 (size: 0x4)
    float NoSteerReward;                                                              // 0x0064 (size: 0x4)
    float NoSteerRadius_M;                                                            // 0x0068 (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x006C (size: 0x1)
    TScriptInterface<class ISplineTrackerInterface> TrackFollower;                    // 0x0070 (size: 0x10)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0080 (size: 0x8)

}; // Size: 0x88

class UOutOfTrackReward : public UReward
{
    float MinVelocity_KMH;                                                            // 0x0060 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x0064 (size: 0x4)
    float MaxRewardMultiplier;                                                        // 0x0068 (size: 0x4)
    float OutOfTrackSlap;                                                             // 0x006C (size: 0x4)
    float OutOfTrackAngleSlap;                                                        // 0x0070 (size: 0x4)
    float OutOfTrackAngleSlapMaxVel_KMH;                                              // 0x0074 (size: 0x4)
    float BaseRewardPerMOut;                                                          // 0x0078 (size: 0x4)
    float TrackBorderMargin;                                                          // 0x007C (size: 0x4)
    float RewardPerExtraMOut;                                                         // 0x0080 (size: 0x4)
    float RewardPerMIn;                                                               // 0x0084 (size: 0x4)
    float BackInTrackKiss;                                                            // 0x0088 (size: 0x4)
    bool UseAiGuidanceBorders;                                                        // 0x008C (size: 0x1)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0090 (size: 0x10)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x00A0 (size: 0x8)
    class URaceExperimentStats* ExperimentStats;                                      // 0x00A8 (size: 0x8)

}; // Size: 0xB8

class UOutOfTrajReward : public UReward
{
    float MaxVelocity_KMH;                                                            // 0x0060 (size: 0x4)
    float MaxRewardMultiplier;                                                        // 0x0064 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0068 (size: 0x4)
    float OutOfTrajRewardPeriod;                                                      // 0x006C (size: 0x4)
    float OutOfTrajReward;                                                            // 0x0070 (size: 0x4)
    float IdealTrajRewardDistTollerance_M;                                            // 0x0074 (size: 0x4)
    float IdealTrajMinRewardDist_M;                                                   // 0x0078 (size: 0x4)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x0080 (size: 0x10)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0090 (size: 0x8)

}; // Size: 0xA0

class UOvertakeReward : public UReward
{
    float Overtake;                                                                   // 0x0060 (size: 0x4)
    float Undertake;                                                                  // 0x0064 (size: 0x4)
    float ClearOvertakeWhenOutTime;                                                   // 0x0068 (size: 0x4)
    float ClearOvertakeWhenCollisionTime;                                             // 0x006C (size: 0x4)
    float TrackBorderMargin;                                                          // 0x0070 (size: 0x4)
    float MinVelocity_KMH;                                                            // 0x0074 (size: 0x4)
    float MaxVelocity_KMH;                                                            // 0x0078 (size: 0x4)
    float MaxRewardMultiplier;                                                        // 0x007C (size: 0x4)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0080 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0088 (size: 0x10)
    class UCapsuleForCollisions* CollisionCapsule;                                    // 0x0098 (size: 0x8)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x00A0 (size: 0x8)
    class URaceExperimentStats* ExperimentStats;                                      // 0x00A8 (size: 0x8)

    void OnOvertake(const FOvertakeData& LastOvertake);
    void OnCollision(const class UCapsuleForCollisions* FirstCollidingCapsule, const class UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision);
}; // Size: 0xD8

class UPositionWriter : public UExperienceTelemetry
{
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0028 (size: 0x8)
    TScriptInterface<class ISplineTrackerInterface> SplineTracker;                    // 0x0030 (size: 0x10)
    TScriptInterface<class ISplineTrackerInterface> AISplineTracker;                  // 0x0040 (size: 0x10)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x0050 (size: 0x8)

}; // Size: 0x58

class URaceExperimentStats : public UExperimentStats
{
    FRaceExperimentStatsOnEvaluationBestLap OnEvaluationBestLap;                      // 0x0080 (size: 0x10)
    void OnRaceExperimentBestLap(class URaceExperimentStats* InCaller);
    float BestLap;                                                                    // 0x0090 (size: 0x4)
    float AverageSpeed_KMH;                                                           // 0x0094 (size: 0x4)
    float RanDist_M;                                                                  // 0x0098 (size: 0x4)
    TArray<FEvaluationData> EvaluationEpisodesData;                                   // 0x00A0 (size: 0x10)
    bool bRecordEvaluationEpisode;                                                    // 0x00B0 (size: 0x1)
    int32 CurrentEvaluationEpisodeIndex;                                              // 0x00B4 (size: 0x4)

}; // Size: 0xB8

class URewardsWriter : public UExperienceTelemetry
{
}; // Size: 0x38

class USpeedReward : public UReward
{
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0060 (size: 0x8)
    float RewardPerExtraKMH;                                                          // 0x0068 (size: 0x4)

}; // Size: 0x70

class UTemperatureReward : public UReward
{
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0060 (size: 0x8)
    FVector2D FrontWheelOptimalTemperatureRange;                                      // 0x0068 (size: 0x8)
    FVector2D RearWheelOptimalTemperatureRange;                                       // 0x0070 (size: 0x8)
    float FrontTemperatureRewardPerDegreeOut;                                         // 0x0078 (size: 0x4)
    float RearTemperatureRewardPerDegreeOut;                                          // 0x007C (size: 0x4)

}; // Size: 0x90

class UTimeWriter : public UExperienceTelemetry
{
}; // Size: 0x28

class UTrainingVehicleDataExtractor : public UObject
{
    TArray<FAIPropertyDescriptor> PropertiesToTrack;                                  // 0x0028 (size: 0x10)

}; // Size: 0x58

class UVelocityVectorWriter : public UExperienceTelemetry
{
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

#endif
