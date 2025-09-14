#include "GameCheatManager.h"

UGameCheatManager::UGameCheatManager() {
}

void UGameCheatManager::TestFailedIntentDialog() {
}

void UGameCheatManager::PrintCareerActivitiesStatus() {
}

void UGameCheatManager::OnTrackUploaded(int32 ResponseCode, const FString& UniqueName, const FString& LiveryID) {
}

void UGameCheatManager::OnTracksCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId) {
}

void UGameCheatManager::OnLiveryUploaded(int32 ResponseCode, const FString& UniqueName, const FString& LiveryID) {
}

void UGameCheatManager::OnLiveryCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId) {
}

void UGameCheatManager::OnCustomTrackHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}

void UGameCheatManager::OnCustomTrackContentDownloaded(int32 ResponseCode, const FString& DownloadedId, FBPDelegateHandle CallId) {
}

void UGameCheatManager::OnCustomLiveryHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}

void UGameCheatManager::OnCustomLiveryContentDownloaded(int32 ResponseCode, const FString& DownloadedId, FBPDelegateHandle CallId) {
}

void UGameCheatManager::JumpToDLC(const FName& InDLCStoreCategoryId, const FName& DLCProductId) {
}

void UGameCheatManager::JumpToCareer() {
}

void UGameCheatManager::HW_UploadMultipleTracks(int32 CopiesToUpload) {
}

void UGameCheatManager::HW_UploadMultipleLiveries(int32 CopiesToUpload) {
}

void UGameCheatManager::HW_UpgradeVehicle(int32 CollectionIndex) {
}

void UGameCheatManager::HW_UpdateVehicleCollectionRarity(int32 CollectionIndex, int32 RarityIndex) {
}

void UGameCheatManager::HW_UnlockInitialVehicles_OnEmptySet() {
}

void UGameCheatManager::HW_UnlockInitialTracks_OnEmptySet() {
}

void UGameCheatManager::HW_UnlockBasementCup(const FString& CupName) {
}

void UGameCheatManager::HW_UnlockAllVehicles() {
}

void UGameCheatManager::HW_UnlockAllProfileGoodies() {
}

void UGameCheatManager::HW_UnlockAllBasementVariants(bool bForceAddToCollection) {
}

void UGameCheatManager::HW_TestTrackWeight() {
}

void UGameCheatManager::HW_TestTrackCosts() {
}

void UGameCheatManager::HW_StopMusic() {
}

void UGameCheatManager::HW_StartPhotoMode() {
}

void UGameCheatManager::HW_SkipFirstBoot() {
}

void UGameCheatManager::HW_SimulateRandomBlindboxExtractions(int32 NumExtractions) {
}

void UGameCheatManager::HW_SimulateRacingSeasonExpiration() {
}

void UGameCheatManager::HW_SimulateBlindBoxOpen(int32 RarityIndex) {
}

void UGameCheatManager::HW_ShowVehicles() {
}

void UGameCheatManager::HW_ShowSTHDuplicatesProtectionStateAndVehicleList() {
}

void UGameCheatManager::HW_ShowErrorDialog(FName DialogID) {
}

void UGameCheatManager::HW_SetVehicleAsFavourite(int32 CollectionIndex, bool bIsFavourite) {
}

void UGameCheatManager::HW_SetTrackUGCEnabled(bool bEnabled) {
}

void UGameCheatManager::HW_SetTrackEditorTutorialState(bool bDone) {
}

void UGameCheatManager::HW_SetTrackEditorBudget(float InBudget) {
}

void UGameCheatManager::HW_SetRacingSeasonNumber(int32 InSeason) {
}

void UGameCheatManager::HW_SetPlayGo(bool bActive) {
}

void UGameCheatManager::HW_SetOfficialTrackLockedStatus(int32 TrackIndex, bool bIsLocked) {
}

void UGameCheatManager::HW_SetOfficialTrackAsNew(int32 TrackIndex, bool bIsNew) {
}

void UGameCheatManager::HW_SetOfficialTrackAsFavourite(int32 TrackIndex, bool bIsFavourite) {
}

void UGameCheatManager::HW_SetGravity(float InGravity, float Time) {
}

void UGameCheatManager::HW_SetEnvironmentCustomizationEnabled(bool bEnabled) {
}

void UGameCheatManager::HW_SetCustomizationSetUnlocked(const FString& CollectionName, bool bUnlocked) {
}

void UGameCheatManager::HW_SetCrossplatformEnabled(bool bIsEnabled) {
}

void UGameCheatManager::HW_SetBlindBoxProbabilityTier(int32 ProbabilityTier) {
}

void UGameCheatManager::HW_SetAxisSensitivity(const FName& AxisKey, float InSensitivity) {
}

void UGameCheatManager::HW_SetAllTracksLockedStatus(bool bIsLocked) {
}

void UGameCheatManager::HW_SetAIDifficulty_Server(int32 InDifficulty) {
}

void UGameCheatManager::HW_SellVehicle(int32 CollectionIndex) {
}

void UGameCheatManager::HW_RespawnVehicleOnTrack(int32 VehicleIndex) {
}

void UGameCheatManager::HW_RespawnAllVehiclesOnTrack() {
}

void UGameCheatManager::HW_ResetVehiclesToDefault() {
}

void UGameCheatManager::HW_ResetTrackEditor() {
}

void UGameCheatManager::HW_ResetDefaultTracksLockedStatus() {
}

void UGameCheatManager::HW_ResetBasementToDefault() {
}

void UGameCheatManager::HW_RemoveVehicleFromCollection(int32 CollectionIndex) {
}

void UGameCheatManager::HW_RemoveCustomizationVariant(const FString& VariantName) {
}

void UGameCheatManager::HW_RemoveAllVehiclesWithRarity(int32 RarityIndex) {
}

void UGameCheatManager::HW_RemoveAllVehicles() {
}

void UGameCheatManager::HW_RemoveAllSpecialObjects(bool bIncludeLockedObjects) {
}

void UGameCheatManager::HW_ReinitializeGameSetupSubystemTo(const FString& NewPath) {
}

void UGameCheatManager::HW_RefreshTimeShop() {
}

void UGameCheatManager::HW_RefreshDLCStatus() {
}

void UGameCheatManager::HW_PrintTotalDriftDistanceCm() {
}

void UGameCheatManager::HW_PrintTotalBoostTimeMin() {
}

void UGameCheatManager::HW_PrintTileMarketingCachedTextures() {
}

void UGameCheatManager::HW_PrintOnlineStatus() {
}

void UGameCheatManager::HW_PrintCurrentCompetitionGUID() {
}

void UGameCheatManager::HW_PrintCurrentActiveContest() {
}

void UGameCheatManager::HW_PrintCrossplatformInfo() {
}

void UGameCheatManager::HW_PrintAxisSensitivity(const FName& AxisKey) {
}

void UGameCheatManager::HW_PrintAIDifficulty() {
}

void UGameCheatManager::HW_PlayMusic() {
}

void UGameCheatManager::HW_LunaEnableDebugMode() {
}

void UGameCheatManager::HW_LunaEnable4k() {
}

void UGameCheatManager::HW_LogPlayerProfileSize() {
}

void UGameCheatManager::HW_LockBasementCup(const FString& CupName) {
}

void UGameCheatManager::HW_ListVehicleCollection() {
}

void UGameCheatManager::HW_ListOfficialTracks() {
}

void UGameCheatManager::HW_ListLockedTrackModulesWithOrigins() {
}

void UGameCheatManager::HW_ListLockedTrackModules() {
}

void UGameCheatManager::HW_ListLiveriesLocalProjects() {
}

void UGameCheatManager::HW_ListDBVehicle() {
}

void UGameCheatManager::HW_ListCurrentContestLiveriesLocalProjects() {
}

void UGameCheatManager::HW_ListContestUGCLocalLiveries(const FString& ContestTag) {
}

void UGameCheatManager::HW_ForceVehicleCollectionAsNew(int32 CollectionIndex, bool bIsNew) {
}

void UGameCheatManager::HW_ForceTrackBasementID(const FString& OwnerMilenetID) {
}

void UGameCheatManager::HW_ForceSTHVehiclesInTimeShop() {
}

void UGameCheatManager::HW_ForceStartingGridPosition_Server(int32 Position, int32 PlayerIndex) {
}

void UGameCheatManager::HW_ForceDLCVehiclesAvailable(bool bAvailable) {
}

void UGameCheatManager::HW_ForceBlindboxNextVehicleRarity(int32 RarityIndex) {
}

void UGameCheatManager::HW_ForceAllProfileGoodiesAvailable(bool bAvailable) {
}

void UGameCheatManager::HW_ForceAllBasementVariantsAvailable(bool bAvailable, bool bIncludeUnreleasedDLC) {
}

void UGameCheatManager::HW_ForceAIFSMState(FName AIState) {
}

void UGameCheatManager::HW_FillProfileSaveGame() {
}

void UGameCheatManager::HW_FillPlayerProfile() {
}

void UGameCheatManager::HW_FakeUGCFilterDate(const FString& FakeDate) {
}

void UGameCheatManager::HW_EnableTrackEditorModify(bool InEnable) {
}

void UGameCheatManager::HW_EnableRacingSeason() {
}

void UGameCheatManager::HW_DisplayTotalGears() {
}

void UGameCheatManager::HW_DisplayTotalCoins() {
}

void UGameCheatManager::HW_DisplayBlindBoxVehiclePool(int32 RarityIndex) {
}

void UGameCheatManager::HW_DisplayBlindBoxSettings() {
}

void UGameCheatManager::HW_DisplayBlindBoxProgress() {
}

void UGameCheatManager::HW_DismantleVehicle(int32 CollectionIndex) {
}

void UGameCheatManager::HW_DisableRacingSeason() {
}

void UGameCheatManager::HW_CopyTrackUGCAsCustomTrack(const FString& FileId) {
}

void UGameCheatManager::HW_CopyOfficialTrackAsCustomTrack(int32 OfficialTrackIndex) {
}

void UGameCheatManager::HW_CopyLiveryUGCAsCustomLivery(const FString& FileId) {
}

void UGameCheatManager::HW_CopyAllOfficialTracksAsCustomTracks() {
}

void UGameCheatManager::HW_CompleteRacingSeasonQuestAtIndex(int32 InIndex) {
}

void UGameCheatManager::HW_BuyVehicle(int32 DBIndex) {
}

void UGameCheatManager::HW_BuyOfficialTrack(int32 TrackIndex) {
}

void UGameCheatManager::HW_AddSeasonTwoExperience(int32 InExperience) {
}

void UGameCheatManager::HW_AddSeasonThreeExperience(int32 InExperience) {
}

void UGameCheatManager::HW_AddSeasonOneExperience(int32 InExperience) {
}

void UGameCheatManager::HW_AddSeasonFourExperience(int32 InExperience) {
}

void UGameCheatManager::HW_AddGears(int32 DeltaGears) {
}

void UGameCheatManager::HW_AddDBVehicleInCollection(int32 DBIndex, EVehicleAcquisitionMethod Acquisition, int32 RarityIndex) {
}

void UGameCheatManager::HW_AddCustomizationVariant(const FString& VariantName) {
}

void UGameCheatManager::HW_AddCoins(int32 DeltaCoins) {
}

void UGameCheatManager::HW_AddBlindBoxes(int32 DeltaBlindBoxes) {
}

void UGameCheatManager::HW_AcquireTrackModule(const FName TrackModuleToUnlock) {
}

void UGameCheatManager::HW_AcquireAllTrackModules() {
}


