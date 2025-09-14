#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CheatManager -FallbackName=CheatManager
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "IgnitionCheatManager.generated.h"

class AActor;
class AIgnitionFreeCameraActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCheatManager : public UCheatManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionFreeCameraActor* m_debugFreeCameraRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* m_OriginalViewActor;
    
public:
    UIgnitionCheatManager();

    UFUNCTION(BlueprintCallable, Exec)
    void UnregisterComponentTick(const FName& ClassName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleUI(int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestTireMaterialManipulator(int32 WheelIndex, float TyreDropDistance, const FVector& ConstactSurfaceNormal);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestTireExplosion(int32 WheelIndex, float SpawnRateAmount);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestSparkle(float SpawnRateAmount, const FVector& SparkleLocation);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestExhaust();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestEngineSmoke(float SpawnRateAmount);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestDestructibleMesh(float DamageAmount, float ImpulseStrength);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SpawnDebugFreeCamera(const float PosX, const float PosY, const float PosZ, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ShowPID();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ShowNavBarByConfID(const FName& ConfID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ShowNavBarByButtonList(const FName& Button0, const FName& Button1, const FName& Button2, const FName& Button3, const FName& Button4);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetStreamingDistance(FName Category, int32 StreamingDistance);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetQualitySettings(const FName Context);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetPlayerAsViewTarget(int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetObjectFloatProperty(const FString& InPath, float InValue);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetObjectBoolProperty(const FString& InPath, bool InValue);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetNavBarVisible(bool IsVisible);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetFastForwardCheatSpeedMultiplier(const float Multiplier, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetDebugTitle(const FString& Title);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetCompetitorAsViewTarget(int32 InCompetitorIndex, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetClassTickEnabled(const FName& ClassName, bool bEnable, bool bConsiderAlsoDerivedClasses);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetAutodrive(int32 InActivate, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetAllAchievements(int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void RemoveNavBar();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ReloadRenderTargetPool();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintWorldCompositionCategories();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintObjectReferencers(FName InObjectName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintAllActorsOfClass(FName InClassName, FName InOptionalTag);
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintAllActors(FName InOptionalTag);
    
    UFUNCTION(BlueprintCallable, Exec)
    void MovePlayerForward(float ForwardDistance);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceToggleControlPawn_Server(int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceResultsPlayerPosition(int32 InPlayerPosition);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceRemovePostLoadingPage();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForcePlayerFsmTrigger(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority, int32 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForcePlayerFall();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceOrbitCameraActorAsViewTarget(FName InCameraTag, FName InKeyFrame, FName InTargetTag);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceMatchState_Server(FName InMatchState);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceInRaceResultsPlayerPosition(int32 InPlayerPosition);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceHideDialog(FName InLayerName, uint8 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceGameUnloadLevel(FName InLevelName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceGameLoadLevel(FName InLevelName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceGameFsmTrigger_Server(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceForwardRaceTime_Server(float InTime);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceEndRace_Server(int32 InForcedPlayerPosition);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceDLCStatus(const FName& DLCId, TEnumAsByte<EDLCState::Type> ForcedDLCState);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceControlledVehicleSpeed(float SpeedInKmh);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCompetitorFall(int32 InCompetitorIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceClearPage(const uint8 InPlayerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCameraActorAsViewTarget(FName InCameraTag, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceAllCompetitorsFall();
    
    UFUNCTION(BlueprintCallable, Exec)
    void EnableTriggersFeedback(bool bIsEnabled, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void EnableForceFeedback(bool bIsEnabled, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void DumpObjectJson(const FString& InPath, const FString& InFilename, bool InIgnoreTransient);
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableWrongWayRespawn();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableFreeCamerasDistanceCheck();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyDebugFreeCamera(int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ActivateAlternativeQualityMode(bool InbActive);
    
};

