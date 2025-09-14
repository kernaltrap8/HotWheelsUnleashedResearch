#include "IgnitionPlayerController.h"
#include "IgnitionCameraManager.h"
#include "Templates/SubclassOf.h"

AIgnitionPlayerController::AIgnitionPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerCameraManagerClass = AIgnitionCameraManager::StaticClass();
    this->bAutoManageActiveCameraTarget = false;
    this->ClickEventKeys.AddDefaulted(1);
    this->bShouldPerformFullTickWhenPaused = true;
    this->AligningTorque = 0.00f;
    this->RumbleIntensity[0] = 0.00f;
    this->RumbleIntensity[1] = 0.00f;
    this->RumbleIntensity[2] = 0.00f;
    this->RumbleIntensity[3] = 0.00f;
    this->RumbleIntensityDbg[0] = 0.00f;
    this->RumbleIntensityDbg[1] = 0.00f;
    this->RumbleIntensityDbg[2] = 0.00f;
    this->RumbleIntensityDbg[3] = 0.00f;
    this->CustomCheatClass = NULL;
    this->HUDInstance = NULL;
    this->AssigningInput = false;
    this->AutoManageViewTargetOnDetachPawn = true;
    this->ForceCheat = false;
    this->CheatFastForwardSpeed = 400.00f;
    this->CheatFastForwardAction = TEXT("Cheat_FastForward");
    this->SideViewRightAxisName = TEXT("LookRight");
    this->SideViewUpAxisName = TEXT("LookUp");
    this->CurrentViewTarget = NULL;
    this->bCanHandleMatchState = true;
    this->RumbleAttenuator = 1.00f;
    this->TriggersAttenuator = 1.00f;
    this->WheelVibrationAttenuator = 0.20f;
    this->WheelForceFeedbackAttenuator = 0.10f;
    this->DestroyPawnOnLeaveGame = false;
    this->PlayerControllerRumbleComponentClass = NULL;
    this->PlayerControllerMotionDeviceComponentClass = NULL;
    this->PlayerControllerLightbarComponentClass = NULL;
    this->PCSpecialInputDisplayComponentClass = NULL;
    this->RaceEventsComponentClass = NULL;
    this->PlayerControllerTelemetryComponentClass = NULL;
    this->bEnableMotionDeviceSupport = false;
    this->bEnableLightbarSupport = false;
    this->PlayerControllerRumbleComponent = NULL;
    this->PlayerControllerMotionDeviceComponent = NULL;
    this->PlayerControllerLightbarComponent = NULL;
    this->PCSpecialInputDisplayComponent = NULL;
    this->PlayerControllerRaceEventsComponent = NULL;
    this->PlayerControllerTelemetryComponentRef = NULL;
    this->OriginalVehicle = NULL;
}

void AIgnitionPlayerController::UpdateVibrationIntensity() {
}

void AIgnitionPlayerController::UnlockAchievements(const TArray<FName>& AchievementIds) {
}

void AIgnitionPlayerController::UnlockAchievement(FName AchievementID) {
}

void AIgnitionPlayerController::UninitRace_Implementation() {
}

void AIgnitionPlayerController::UnbindEvents_Implementation() {
}

void AIgnitionPlayerController::ToggleControlPawn() {
}

void AIgnitionPlayerController::TimeRoundTripReply_Implementation(int64 ForwardedClientTimeMicroseconds, int64 ServerTimeMicroseconds, float SimlationTime) {
}
bool AIgnitionPlayerController::TimeRoundTripReply_Validate(int64 ForwardedClientTimeMicroseconds, int64 ServerTimeMicroseconds, float SimlationTime) {
    return true;
}

void AIgnitionPlayerController::TimeRoundTrip_Implementation(int64 ClientTimeMicroseconds) {
}
bool AIgnitionPlayerController::TimeRoundTrip_Validate(int64 ClientTimeMicroseconds) {
    return true;
}

void AIgnitionPlayerController::StartRace_Implementation() {
}

void AIgnitionPlayerController::ShowHUD(TSubclassOf<UUserWidget> HUD) {
}

void AIgnitionPlayerController::SetWheelVibration(float fValue) {
}

void AIgnitionPlayerController::SetWheelForceFeedback(float fValue) {
}

void AIgnitionPlayerController::SetWheelControllerSettings(const FIgnitionWheelControllerSettings& WheelSettings) {
}

void AIgnitionPlayerController::SetVibrationPause(bool bIsPause) {
}

void AIgnitionPlayerController::SetupRace_Implementation() {
}

void AIgnitionPlayerController::SetTriggersAttenuatorPause(bool bIsPause) {
}

void AIgnitionPlayerController::SetTriggersAttenuator(float fTriggersAttenuator) {
}

void AIgnitionPlayerController::SetSessionOwner_Implementation(const FUniqueNetIdRepl& SessionOwner) {
}

void AIgnitionPlayerController::SetRumbleAttenuatorPause(bool bIsPause) {
}

void AIgnitionPlayerController::SetRumbleAttenuator(float fRumbleAttenuator) {
}

void AIgnitionPlayerController::SetPresenceNoParameters(FName PresenceId) {
}

void AIgnitionPlayerController::SetPresence(FName PresenceId, const TArray<UPropertyKeyPair*>& Parameters) {
}

bool AIgnitionPlayerController::SetPlayerProfile(UIgnitionPlayerProfile* PlayerProfile) {
    return false;
}

void AIgnitionPlayerController::SetMetricSystem(bool bIsMetricSystem) {
}

void AIgnitionPlayerController::SetJoinRequestPassword(const FString& Password) {
}

void AIgnitionPlayerController::SetForceFeedback(float fForceFeedback) {
}

void AIgnitionPlayerController::SetCanHandleMatchState(bool Handle, bool bForceStateUpdate) {
}

void AIgnitionPlayerController::SetActionMappings(const TArray<FIgnitionInput>& ActionMappings) {
}

void AIgnitionPlayerController::ServerToggleControlPawn_Implementation() {
}
bool AIgnitionPlayerController::ServerToggleControlPawn_Validate() {
    return true;
}

void AIgnitionPlayerController::ServerSendServerCommand_Implementation(const FString& Command) {
}
bool AIgnitionPlayerController::ServerSendServerCommand_Validate(const FString& Command) {
    return true;
}

void AIgnitionPlayerController::ServerExecuteConsoleCheat_Implementation(const FString& InCmd) {
}
bool AIgnitionPlayerController::ServerExecuteConsoleCheat_Validate(const FString& InCmd) {
    return true;
}

void AIgnitionPlayerController::SendTriggerTransition_Implementation(const FName& InTransition) {
}
bool AIgnitionPlayerController::SendTriggerTransition_Validate(const FName& InTransition) {
    return true;
}

void AIgnitionPlayerController::SendTriggerLabel_Implementation(const FName& InLabel) {
}
bool AIgnitionPlayerController::SendTriggerLabel_Validate(const FName& InLabel) {
    return true;
}

void AIgnitionPlayerController::SendServerCommand(const FString& Command) {
}

void AIgnitionPlayerController::SaveGameToSlotAsync(UIgnitionSaveGame* SaveGameObject, const FString& SlotName, const FSaveGameToSlotDelegate& Callback, bool bAsyncSerialize) {
}

void AIgnitionPlayerController::RestartRace_Implementation() {
}

void AIgnitionPlayerController::PrintCompetition() {
}

void AIgnitionPlayerController::PostSeamlessTravelClient_Implementation() {
}

void AIgnitionPlayerController::OnSeamlessTravelInitialization_Implementation(FInitializationData InitializationData) {
}

void AIgnitionPlayerController::OnPreSeamlessTravel_Implementation(bool bIsSeamlessTravel) {
}


void AIgnitionPlayerController::OnInitialization_Implementation(FInitializationData InitializationData) {
}

void AIgnitionPlayerController::OnGameMatchChanged_Implementation(FName MatchState) {
}

void AIgnitionPlayerController::LoadGameFromSlotAsync(const FString& SlotName, const FLoadGameFromSlotDelegate& Callback) {
}

bool AIgnitionPlayerController::IsAxisMappingAction(const FName& ActionName) {
    return false;
}

bool AIgnitionPlayerController::IsActionMappingAction(const FName& ActionName) {
    return false;
}

void AIgnitionPlayerController::InitRace_Implementation() {
}

void AIgnitionPlayerController::HideHUD(bool UseVisibility) {
}

void AIgnitionPlayerController::HandleSeamlessTravelInitialization(FInitializationData InitializationData) {
}

void AIgnitionPlayerController::HandleInitialization(FInitializationData InitializationData) {
}

void AIgnitionPlayerController::HandleGameMatchChanged(FName MatchState) {
}

FIgnitionWheelControllerSettings AIgnitionPlayerController::GetWheelControllerSettings() const {
    return FIgnitionWheelControllerSettings{};
}

UIgnitionPlayerProfile* AIgnitionPlayerController::GetPlayerProfile() const {
    return NULL;
}

FString AIgnitionPlayerController::GetNickname() const {
    return TEXT("");
}

AIgnitionPlayerController* AIgnitionPlayerController::GetIgnitionPlayerController(UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

TArray<FIgnitionInput> AIgnitionPlayerController::GetDefaultActionMappings() {
    return TArray<FIgnitionInput>();
}

EInputType AIgnitionPlayerController::GetActiveInputType() {
    return EInputType::INPUTTYPE_UNKNOWN;
}

TArray<FIgnitionInput> AIgnitionPlayerController::GetActionMappingsByType(const EInputType KeyType) const {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> AIgnitionPlayerController::GetActionMappings() const {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> AIgnitionPlayerController::GetActionMappingByType(const FName& ActionName, const EInputType KeyType, float Value, bool bNormalizeScales) const {
    return TArray<FIgnitionInput>();
}

TArray<FIgnitionInput> AIgnitionPlayerController::GetActionMapping(const FName& ActionName) const {
    return TArray<FIgnitionInput>();
}

void AIgnitionPlayerController::EndRace_Implementation() {
}

void AIgnitionPlayerController::DoesSaveGameExistAsync(const FString& SlotName, const FDoesSaveGameExistDelegate& Callback) {
}

void AIgnitionPlayerController::Disconnect_Implementation() {
}

void AIgnitionPlayerController::DeleteGameInSlotAsync(const FString& SlotName, const FDeleteGameInSlotDelegate& Callback) {
}

void AIgnitionPlayerController::CreateHUD(TSubclassOf<UUserWidget> HUD, bool bVisible) {
}

void AIgnitionPlayerController::ClientTriggerLabel_Implementation(const FName& InLabel, int32 InPriority) {
}

void AIgnitionPlayerController::ChangeStateToSpectator() {
}

void AIgnitionPlayerController::ChangeStateToPlayer() {
}

void AIgnitionPlayerController::BindEvents_Implementation() {
}


