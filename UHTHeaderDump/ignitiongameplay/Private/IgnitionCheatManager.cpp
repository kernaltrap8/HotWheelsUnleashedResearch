#include "IgnitionCheatManager.h"

UIgnitionCheatManager::UIgnitionCheatManager() {
    this->m_debugFreeCameraRef = NULL;
    this->m_OriginalViewActor = NULL;
}

void UIgnitionCheatManager::UnregisterComponentTick(const FName& ClassName) {
}

void UIgnitionCheatManager::ToggleUI(int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::TestTireMaterialManipulator(int32 WheelIndex, float TyreDropDistance, const FVector& ConstactSurfaceNormal) {
}

void UIgnitionCheatManager::TestTireExplosion(int32 WheelIndex, float SpawnRateAmount) {
}

void UIgnitionCheatManager::TestSparkle(float SpawnRateAmount, const FVector& SparkleLocation) {
}

void UIgnitionCheatManager::TestExhaust() {
}

void UIgnitionCheatManager::TestEngineSmoke(float SpawnRateAmount) {
}

void UIgnitionCheatManager::TestDestructibleMesh(float DamageAmount, float ImpulseStrength) {
}

void UIgnitionCheatManager::SpawnDebugFreeCamera(const float PosX, const float PosY, const float PosZ, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::ShowPID() {
}

void UIgnitionCheatManager::ShowNavBarByConfID(const FName& ConfID) {
}

void UIgnitionCheatManager::ShowNavBarByButtonList(const FName& Button0, const FName& Button1, const FName& Button2, const FName& Button3, const FName& Button4) {
}

void UIgnitionCheatManager::SetStreamingDistance(FName Category, int32 StreamingDistance) {
}

void UIgnitionCheatManager::SetQualitySettings(const FName Context) {
}

void UIgnitionCheatManager::SetPlayerAsViewTarget(int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::SetObjectFloatProperty(const FString& InPath, float InValue) {
}

void UIgnitionCheatManager::SetObjectBoolProperty(const FString& InPath, bool InValue) {
}

void UIgnitionCheatManager::SetNavBarVisible(bool IsVisible) {
}

void UIgnitionCheatManager::SetFastForwardCheatSpeedMultiplier(const float Multiplier, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::SetDebugTitle(const FString& Title) {
}

void UIgnitionCheatManager::SetCompetitorAsViewTarget(int32 InCompetitorIndex, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::SetClassTickEnabled(const FName& ClassName, bool bEnable, bool bConsiderAlsoDerivedClasses) {
}

void UIgnitionCheatManager::SetAutodrive(int32 InActivate, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::ResetAllAchievements(int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::RemoveNavBar() {
}

void UIgnitionCheatManager::ReloadRenderTargetPool() {
}

void UIgnitionCheatManager::PrintWorldCompositionCategories() {
}

void UIgnitionCheatManager::PrintObjectReferencers(FName InObjectName) {
}

void UIgnitionCheatManager::PrintAllActorsOfClass(FName InClassName, FName InOptionalTag) {
}

void UIgnitionCheatManager::PrintAllActors(FName InOptionalTag) {
}

void UIgnitionCheatManager::MovePlayerForward(float ForwardDistance) {
}

void UIgnitionCheatManager::ForceToggleControlPawn_Server(int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::ForceResultsPlayerPosition(int32 InPlayerPosition) {
}

void UIgnitionCheatManager::ForceRemovePostLoadingPage() {
}

void UIgnitionCheatManager::ForcePlayerFsmTrigger(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority, int32 InPlayerIndex) {
}

void UIgnitionCheatManager::ForcePlayerFall() {
}

void UIgnitionCheatManager::ForceOrbitCameraActorAsViewTarget(FName InCameraTag, FName InKeyFrame, FName InTargetTag) {
}

void UIgnitionCheatManager::ForceMatchState_Server(FName InMatchState) {
}

void UIgnitionCheatManager::ForceInRaceResultsPlayerPosition(int32 InPlayerPosition) {
}

void UIgnitionCheatManager::ForceHideDialog(FName InLayerName, uint8 InPlayerIndex) {
}

void UIgnitionCheatManager::ForceGameUnloadLevel(FName InLevelName) {
}

void UIgnitionCheatManager::ForceGameLoadLevel(FName InLevelName) {
}

void UIgnitionCheatManager::ForceGameFsmTrigger_Server(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority) {
}

void UIgnitionCheatManager::ForceForwardRaceTime_Server(float InTime) {
}

void UIgnitionCheatManager::ForceEndRace_Server(int32 InForcedPlayerPosition) {
}

void UIgnitionCheatManager::ForceDLCStatus(const FName& DLCId, TEnumAsByte<EDLCState::Type> ForcedDLCState) {
}

void UIgnitionCheatManager::ForceControlledVehicleSpeed(float SpeedInKmh) {
}

void UIgnitionCheatManager::ForceCompetitorFall(int32 InCompetitorIndex) {
}

void UIgnitionCheatManager::ForceClearPage(const uint8 InPlayerIndex) {
}

void UIgnitionCheatManager::ForceCameraActorAsViewTarget(FName InCameraTag, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::ForceAllCompetitorsFall() {
}

void UIgnitionCheatManager::EnableTriggersFeedback(bool bIsEnabled, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::EnableForceFeedback(bool bIsEnabled, int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::DumpObjectJson(const FString& InPath, const FString& InFilename, bool InIgnoreTransient) {
}

void UIgnitionCheatManager::DisableWrongWayRespawn() {
}

void UIgnitionCheatManager::DisableFreeCamerasDistanceCheck() {
}

void UIgnitionCheatManager::DestroyDebugFreeCamera(int32 InPlayerControllerIndex) {
}

void UIgnitionCheatManager::ActivateAlternativeQualityMode(bool InbActive) {
}


