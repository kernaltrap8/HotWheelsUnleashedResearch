#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCheatManager -FallbackName=IgnitionCheatManager
#include "EVehicleAcquisitionMethod.h"
#include "GameCheatManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameCheatManager : public UIgnitionCheatManager {
    GENERATED_BODY()
public:
    UGameCheatManager();

    UFUNCTION(BlueprintCallable, Exec)
    void TestFailedIntentDialog();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintCareerActivitiesStatus();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnTrackUploaded(int32 ResponseCode, const FString& UniqueName, const FString& LiveryID);
    
    UFUNCTION(BlueprintCallable)
    void OnTracksCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnLiveryUploaded(int32 ResponseCode, const FString& UniqueName, const FString& LiveryID);
    
    UFUNCTION(BlueprintCallable)
    void OnLiveryCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnCustomTrackHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnCustomTrackContentDownloaded(int32 ResponseCode, const FString& DownloadedId, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnCustomLiveryHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnCustomLiveryContentDownloaded(int32 ResponseCode, const FString& DownloadedId, FBPDelegateHandle CallId);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void JumpToDLC(const FName& InDLCStoreCategoryId, const FName& DLCProductId);
    
    UFUNCTION(BlueprintCallable, Exec)
    void JumpToCareer();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UploadMultipleTracks(int32 CopiesToUpload);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UploadMultipleLiveries(int32 CopiesToUpload);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UpgradeVehicle(int32 CollectionIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UpdateVehicleCollectionRarity(int32 CollectionIndex, int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable)
    void HW_UnlockInitialVehicles_OnEmptySet();
    
    UFUNCTION(BlueprintCallable)
    void HW_UnlockInitialTracks_OnEmptySet();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UnlockBasementCup(const FString& CupName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UnlockAllVehicles();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UnlockAllProfileGoodies();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_UnlockAllBasementVariants(bool bForceAddToCollection);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_TestTrackWeight();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_TestTrackCosts();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_StopMusic();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_StartPhotoMode();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SkipFirstBoot();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SimulateRandomBlindboxExtractions(int32 NumExtractions);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SimulateRacingSeasonExpiration();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SimulateBlindBoxOpen(int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ShowVehicles();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ShowSTHDuplicatesProtectionStateAndVehicleList();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ShowErrorDialog(FName DialogID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetVehicleAsFavourite(int32 CollectionIndex, bool bIsFavourite);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetTrackUGCEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetTrackEditorTutorialState(bool bDone);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetTrackEditorBudget(float InBudget);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetRacingSeasonNumber(int32 InSeason);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetPlayGo(bool bActive);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetOfficialTrackLockedStatus(int32 TrackIndex, bool bIsLocked);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetOfficialTrackAsNew(int32 TrackIndex, bool bIsNew);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetOfficialTrackAsFavourite(int32 TrackIndex, bool bIsFavourite);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetGravity(float InGravity, float Time);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetEnvironmentCustomizationEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetCustomizationSetUnlocked(const FString& CollectionName, bool bUnlocked);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetCrossplatformEnabled(bool bIsEnabled);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetBlindBoxProbabilityTier(int32 ProbabilityTier);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetAxisSensitivity(const FName& AxisKey, float InSensitivity);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetAllTracksLockedStatus(bool bIsLocked);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SetAIDifficulty_Server(int32 InDifficulty);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_SellVehicle(int32 CollectionIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RespawnVehicleOnTrack(int32 VehicleIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RespawnAllVehiclesOnTrack();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ResetVehiclesToDefault();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ResetTrackEditor();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ResetDefaultTracksLockedStatus();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ResetBasementToDefault();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RemoveVehicleFromCollection(int32 CollectionIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RemoveCustomizationVariant(const FString& VariantName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RemoveAllVehiclesWithRarity(int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RemoveAllVehicles();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RemoveAllSpecialObjects(bool bIncludeLockedObjects);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ReinitializeGameSetupSubystemTo(const FString& NewPath);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RefreshTimeShop();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_RefreshDLCStatus();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintTotalDriftDistanceCm();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintTotalBoostTimeMin();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintTileMarketingCachedTextures();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintOnlineStatus();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintCurrentCompetitionGUID();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintCurrentActiveContest();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintCrossplatformInfo();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintAxisSensitivity(const FName& AxisKey);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PrintAIDifficulty();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_PlayMusic();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_LunaEnableDebugMode();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_LunaEnable4k();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_LogPlayerProfileSize();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_LockBasementCup(const FString& CupName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListVehicleCollection();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListOfficialTracks();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListLockedTrackModulesWithOrigins();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListLockedTrackModules();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListLiveriesLocalProjects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListDBVehicle();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListCurrentContestLiveriesLocalProjects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ListContestUGCLocalLiveries(const FString& ContestTag);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceVehicleCollectionAsNew(int32 CollectionIndex, bool bIsNew);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceTrackBasementID(const FString& OwnerMilenetID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceSTHVehiclesInTimeShop();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceStartingGridPosition_Server(int32 Position, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceDLCVehiclesAvailable(bool bAvailable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceBlindboxNextVehicleRarity(int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceAllProfileGoodiesAvailable(bool bAvailable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceAllBasementVariantsAvailable(bool bAvailable, bool bIncludeUnreleasedDLC);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_ForceAIFSMState(FName AIState);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_FillProfileSaveGame();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_FillPlayerProfile();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_FakeUGCFilterDate(const FString& FakeDate);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_EnableTrackEditorModify(bool InEnable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_EnableRacingSeason();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisplayTotalGears();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisplayTotalCoins();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisplayBlindBoxVehiclePool(int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisplayBlindBoxSettings();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisplayBlindBoxProgress();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DismantleVehicle(int32 CollectionIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_DisableRacingSeason();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_CopyTrackUGCAsCustomTrack(const FString& FileId);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_CopyOfficialTrackAsCustomTrack(int32 OfficialTrackIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_CopyLiveryUGCAsCustomLivery(const FString& FileId);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_CopyAllOfficialTracksAsCustomTracks();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_CompleteRacingSeasonQuestAtIndex(int32 InIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_BuyVehicle(int32 DBIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_BuyOfficialTrack(int32 TrackIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddSeasonTwoExperience(int32 InExperience);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddSeasonThreeExperience(int32 InExperience);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddSeasonOneExperience(int32 InExperience);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddSeasonFourExperience(int32 InExperience);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddGears(int32 DeltaGears);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddDBVehicleInCollection(int32 DBIndex, EVehicleAcquisitionMethod Acquisition, int32 RarityIndex);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddCustomizationVariant(const FString& VariantName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddCoins(int32 DeltaCoins);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AddBlindBoxes(int32 DeltaBlindBoxes);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AcquireTrackModule(const FName TrackModuleToUnlock);
    
    UFUNCTION(BlueprintCallable, Exec)
    void HW_AcquireAllTrackModules();
    
};

