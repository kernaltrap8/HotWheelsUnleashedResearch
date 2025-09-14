#include "IgnitionGameInstance.h"
#include "Templates/SubclassOf.h"

UIgnitionGameInstance::UIgnitionGameInstance() {
    this->LoadingClass = NULL;
    this->PostLoadingPageClass = NULL;
    this->DefaultLoadingClass = NULL;
    this->OnlineSessionManagerClass = NULL;
    this->NavigationBarClass = NULL;
    this->LoadingPage = NULL;
    this->PostLoadingPage = NULL;
    this->InputSystemDialog = NULL;
    this->LevelStreamingQuota = 1.00f;
    this->PlayerPawn = NULL;
    this->Cheat_MaxCompetitors = -1;
    this->HandlesCache = NULL;
    this->performanceManagerSingleton = NULL;
    this->IsNavigationBarVisible = true;
    this->DLCManager = NULL;
    this->DemoMode = false;
    this->WatermarkWidgetClass = NULL;
    this->bForceDefaultWatermarkWidget = false;
    this->PlayGoWidgetClass = NULL;
    this->ChallengeServiceInterface = NULL;
    this->EULAVersionNumberService = NULL;
    this->ReplayFilename = TEXT("Replay");
    this->ReplayMode = ReplayFileMode::ReplayDefault;
    this->HideUIOnReplayFromFile = true;
    this->bCallFriendInterfaceEventsOnPlayerControllers = true;
    this->bEnableTalkingStatusDelegate = true;
    this->IdentityHandler = NULL;
    this->IsInConstrain = false;
    this->IsJapaneseVersion = false;
    this->EnablePauseWhenSuspended = false;
    this->NextGameMode = NULL;
    this->bIsGameCompletelyInstalled = false;
    this->AudioServiceProviderClass = NULL;
    this->AudioServiceProviderInstance = NULL;
    this->LastChunkId = 8;
    this->SaveEnabled = true;
    this->LoadEnabled = true;
    this->DLCEnabled = true;
    this->SaveDataTable = NULL;
    this->ActualDLCManager = NULL;
}

void UIgnitionGameInstance::UnloadStreamingAssetsRefs(const TArray<FSoftObjectPath>& InAdditionalStreamingAssets) {
}

void UIgnitionGameInstance::UnloadStreamingAssets() {
}

bool UIgnitionGameInstance::TickChunkInstallation(float DeltaSeconds) {
    return false;
}

void UIgnitionGameInstance::SetTempEntry(FName Key, UBPVariant* Variant) {
}

void UIgnitionGameInstance::SetScreenResolution(int32 iWidth, int32 iHeight, bool bIsFullscreen) {
}

void UIgnitionGameInstance::SetPerformanceManager(UIgnitionPerformanceManager* performanceManager) {
}

void UIgnitionGameInstance::SetLoadingGameContext(FName i_GameContextName) {
}

void UIgnitionGameInstance::SetHdrNits(bool InCurrentHDRStatus, int32 InNits) {
}

void UIgnitionGameInstance::SetDisableWorldRendering(bool DisableWorldRendering) {
}

void UIgnitionGameInstance::SetActorsInitialTransforms() {
}

void UIgnitionGameInstance::ServerTravelToLevel(const FString& Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint) {
}

ACameraActor* UIgnitionGameInstance::SelectWorldCameraActor(const FString& ActorName) {
    return NULL;
}


void UIgnitionGameInstance::RestoreAdditionalActorsAfterPIETravel_Implementation(const TArray<AActor*>& AdditionalActors) {
}

bool UIgnitionGameInstance::RemoveTempEntry(FName Key) {
    return false;
}

UIgnitionResultSet* UIgnitionGameInstance::QuerySQL(const FString& Query, EQueryResults& OutputExecs) {
    return NULL;
}

void UIgnitionGameInstance::OnQuitGameRequested_Implementation() {
}

void UIgnitionGameInstance::OnPrepareLoadingScreen() {
}


void UIgnitionGameInstance::OnNewDLCInstalled_Implementation() {
}

void UIgnitionGameInstance::OnMoviePlaybackFinished() {
}

void UIgnitionGameInstance::OnHDRChanged(bool bIsHDREnabled) {
}

void UIgnitionGameInstance::OnFullscreenChanged(bool bIsFullscreebEnabled) {
}

UTexture2D* UIgnitionGameInstance::LoadTexture(const FString& Texture, const FString& Section) {
    return NULL;
}

void UIgnitionGameInstance::LoadStreamingTextureAssetArray(const TArray<TSoftObjectPtr<UTexture2D>> StreamingTextureAsset, FIgnitionStreamableTextureArrayDelegate OnAssetLoaded, bool DisableMipmapStreaming, const FString& FallBackTexturePath) {
}

void UIgnitionGameInstance::LoadStreamingTextureAsset(const TSoftObjectPtr<UTexture2D> StreamingTextureAsset, FIgnitionStreamableTextureDelegate OnAssetLoaded, bool DisableMipmapStreaming, const FString& FallBackTexturePath) {
}

void UIgnitionGameInstance::LoadStreamingAssetsRefs(const TArray<FSoftObjectPath> InAdditionalStreamingAssets, FIgnitionStreamableDelegateArray OnAssetLoaded, int32 InPriority) {
}

void UIgnitionGameInstance::LoadStreamingAssetsRef(const FSoftObjectPath InAdditionalStreamingAssets, FIgnitionStreamableDelegate OnAssetLoaded, int32 InPriority) {
}

bool UIgnitionGameInstance::LoadSqlDatabase_Implementation() {
    return false;
}

bool UIgnitionGameInstance::LoadAsyncIgnitionVehicleTextures(const FString& VehicleName, FIgnitionStreamableIgnitionVehicleNameDelegate OnAssetLoaded, const TSubclassOf<AIgnitionVehiclePawn> VehiclePawnAsset, const UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor) {
    return false;
}

bool UIgnitionGameInstance::LoadAsyncIgnitionVehicleClassWithTextures(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassDelegate OnAssetLoaded, const FString& VehicleName, const UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor) {
    return false;
}

void UIgnitionGameInstance::LoadAsyncIgnitionVehicleClasses(const TArray<TSoftClassPtr<AIgnitionVehiclePawn>>& VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassesDelegate OnAssetLoaded, int32 RequestNumber) {
}

void UIgnitionGameInstance::LoadAsyncIgnitionVehicleClass(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassDelegate OnAssetLoaded, int32 RequestNumber) {
}

bool UIgnitionGameInstance::IsLocationOverTile(UObject* WorldContextObject, FVector Location, bool CheckOnlyTileLayer, ULevelStreaming* OutTileStreaming) {
    return false;
}

bool UIgnitionGameInstance::IsLevelStreamingFlushed(UObject* WorldContextObject) {
    return false;
}

bool UIgnitionGameInstance::IsConstrained() {
    return false;
}

bool UIgnitionGameInstance::IsAsyncLoadComplete(const FSoftObjectPath& InAdditionalStreamingAssets) {
    return false;
}

bool UIgnitionGameInstance::IsActionDisabled(const FString& Action) const {
    return false;
}

bool UIgnitionGameInstance::InternalLoadSqlDatabase_Implementation(const FString& DatabasePath, const FString& DatabaseNameLogText) {
    return false;
}

void UIgnitionGameInstance::HandleNewDLCInstalled() {
}


void UIgnitionGameInstance::GoToLevel(const FString& Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool Listen, const FString& AdditionalOptions, const FName FsmEntryPoint, TSubclassOf<UIgnitionLoadingScreen> LoadingScreen) {
}


FString UIgnitionGameInstance::GetVehiclePath_Implementation(const FString& Vehicle) {
    return TEXT("");
}

FString UIgnitionGameInstance::GetVehicleFolder_Implementation() {
    return TEXT("");
}

FString UIgnitionGameInstance::GetVehicleFileName_Implementation(const FString& LogicalVehicleName) {
    return TEXT("");
}

TSubclassOf<AIgnitionVehiclePawn> UIgnitionGameInstance::GetVehicleClass_Implementation(const FString& Vehicle) {
    return NULL;
}

UBPVariant* UIgnitionGameInstance::GetTempEntry(FName Key, bool RemoveAfterThis, EValidityPins& Branches) {
    return NULL;
}

TArray<FString> UIgnitionGameInstance::GetTableRowNames(const FString& TableName) {
    return TArray<FString>();
}

TArray<FString> UIgnitionGameInstance::GetTableColumnContent(const FString& TableName, const FString& Column) {
    return TArray<FString>();
}

UDataTable* UIgnitionGameInstance::GetTable(const FString& TableName) {
    return NULL;
}

FName UIgnitionGameInstance::GetSuspendedEntryPoint() const {
    return NAME_None;
}

TArray<FSoftObjectPath> UIgnitionGameInstance::GetStreamingAssetRefsFromFolder(const TArray<FString>& InAdditionalStreamingAssets, const FString& InAssetFolder) {
    return TArray<FSoftObjectPath>();
}

FSoftObjectPath UIgnitionGameInstance::GetStreamingAssetRefFromFolder(const FString& InAdditionalStreamingAsset, const FString& InAssetFolder) {
    return FSoftObjectPath{};
}

FName UIgnitionGameInstance::GetSessionInterruptedEntryPoint() const {
    return NAME_None;
}

FName UIgnitionGameInstance::GetServiceConnectionLostNativeEntryPoint() const {
    return NAME_None;
}

FName UIgnitionGameInstance::GetServiceConnectionLostEntryPoint() const {
    return NAME_None;
}

FName UIgnitionGameInstance::GetProfileChangedEntryPoint() const {
    return NAME_None;
}

UIgnitionPerformanceManager* UIgnitionGameInstance::GetPerformanceManager() {
    return NULL;
}

FString UIgnitionGameInstance::GetMapPath_Implementation(const FString& Level) {
    return TEXT("");
}

FName UIgnitionGameInstance::GetLogoutEntryPoint() const {
    return NAME_None;
}

float UIgnitionGameInstance::GetLoadedPercent(UObject* WorldContextObject) {
    return 0.0f;
}

float UIgnitionGameInstance::GetLevelStreamingLoadedPercent(UObject* WorldContextObject) {
    return 0.0f;
}

FString UIgnitionGameInstance::GetLevelFileName_Implementation(const FString& LogicalLevelName) {
    return TEXT("");
}

AIgnitionPlayerController* UIgnitionGameInstance::GetIgnitionLocalPlayerController(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

UIgnitionGameInstance* UIgnitionGameInstance::GetIgnitionGameInstance(const UObject* WorldContextObject) {
    return NULL;
}

UIgnitionStreamHandlesCache* UIgnitionGameInstance::GetHandlesCache() {
    return NULL;
}

TArray<FString> UIgnitionGameInstance::GetFilteredTableRowNames(const FString& TableName, const FString& Column, const FString& ColumnValue, const FString& OutputColumn) {
    return TArray<FString>();
}

bool UIgnitionGameInstance::GetEntryPointByNetworkEvents(FName& EntryPoint) const {
    return false;
}

bool UIgnitionGameInstance::GetEntryPoint(FName& EntryPoint, FName DefaultValue) const {
    return false;
}

UDLCManager* UIgnitionGameInstance::GetDLCManager() {
    return NULL;
}

TArray<FString> UIgnitionGameInstance::GetDBValues(const FString& Query) {
    return TArray<FString>();
}

FName UIgnitionGameInstance::GetConnectionFailedEntryPoint() const {
    return NAME_None;
}

FName UIgnitionGameInstance::GetConnectionClosedEntryPoint() const {
    return NAME_None;
}

UObject* UIgnitionGameInstance::GetActualDLCManager(UClass* Class) {
    return NULL;
}

void UIgnitionGameInstance::EnableAction(const FString& Action) {
}

void UIgnitionGameInstance::DisableAction(const FString& Action) {
}

bool UIgnitionGameInstance::DBConsistencyCheck_Implementation(TArray<FString>& ConsistencyMessages) {
    return false;
}

AIgnitionCompetition* UIgnitionGameInstance::CreateCompetition(TSubclassOf<AIgnitionCompetition> Competition, FName Tag) {
    return NULL;
}

int32 UIgnitionGameInstance::CollectActorsTransformsByTag(FName Tag) {
    return 0;
}

void UIgnitionGameInstance::ClearTempEntries() {
}

void UIgnitionGameInstance::ClearInstanceActorsTransformArray() {
}

void UIgnitionGameInstance::ClearActorsTransformArray() {
}

void UIgnitionGameInstance::BoostTextures(AActor* Actor, float BoostFactor) {
}

void UIgnitionGameInstance::AddInstanceActorsTransforms(AActor* Actor, TArray<FTransform> InitialTransforms) {
}


