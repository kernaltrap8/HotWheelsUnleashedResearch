#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftObjectPath -FallbackName=SoftObjectPath
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ENetworkFailure -FallbackName=ENetworkFailure
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstance -FallbackName=GameInstance
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=IgnitionOnlineGameInstanceInterface -FallbackName=IgnitionOnlineGameInstanceInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionViewTargetable -FallbackName=IgnitionViewTargetable
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EValidityPins -FallbackName=EValidityPins
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=PerformanceGameInstanceInterface -FallbackName=PerformanceGameInstanceInterface
#include "ActionDelegateDelegate.h"
#include "AppStatusDelegateDelegate.h"
#include "EQueryResults.h"
#include "GameCompletelyInstalledDelegateDelegate.h"
#include "IgnitionLoadOptimizationHelper.h"
#include "IgnitionStreamableDelegateArrayDelegate.h"
#include "IgnitionStreamableDelegateDelegate.h"
#include "IgnitionStreamableIgnitionVehicleClassDelegateDelegate.h"
#include "IgnitionStreamableIgnitionVehicleClassesDelegateDelegate.h"
#include "IgnitionStreamableIgnitionVehicleNameDelegateDelegate.h"
#include "IgnitionStreamableTextureArrayDelegateDelegate.h"
#include "IgnitionStreamableTextureDelegateDelegate.h"
#include "InstActorInitialPosition.h"
#include "NavigationHistoryItem.h"
#include "NetworkEntryPoint.h"
#include "OnChangedFullscreenDelegate.h"
#include "OnChangedHDROnDeviceDelegate.h"
#include "PlayerVoiceDelegateDelegate.h"
#include "PostLoadLevelDelegateDelegate.h"
#include "ReplayFileMode.h"
#include "Templates/SubclassOf.h"
#include "IgnitionGameInstance.generated.h"

class AActor;
class ACameraActor;
class AGameModeBase;
class AIgnitionCompetition;
class AIgnitionGameMode;
class AIgnitionPlayerController;
class AIgnitionVehiclePawn;
class UBPVariant;
class UChallengeServiceInterface;
class UDLCManager;
class UDataTable;
class UIdentityHandler;
class UIgnitionAudioServiceProvider;
class UIgnitionGameInstance;
class UIgnitionLoadingScreen;
class UIgnitionNavigationBarOverlay;
class UIgnitionPage;
class UIgnitionPerformanceManager;
class UIgnitionPlayGoWidget;
class UIgnitionResultSet;
class UIgnitionStreamHandlesCache;
class UIgnitionSystemDialog;
class UIgnitionWatermarkWidget;
class ULevelStreaming;
class UObject;
class UOnlineSessionManager;
class UPropertyKeyPair;
class UTSSVersionNumberService;
class UTexture2D;

UCLASS(Blueprintable, NonTransient, Config=Engine)
class IGNITIONGAMEPLAY_API UIgnitionGameInstance : public UGameInstance, public IIgnitionViewTargetable, public IPerformanceGameInstanceInterface, public IIgnitionOnlineGameInstanceInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLoadingScreen> LoadingClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> PostLoadingPageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLoadingScreen> DefaultLoadingClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UOnlineSessionManager> OnlineSessionManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionNavigationBarOverlay> NavigationBarClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionPage* LoadingPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionPage* PostLoadingPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionSystemDialog> InputSystemDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LevelStreamingQuota;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> DisabledActions;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FActionDelegate ActionDispatcher;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedHDROnDevice OnChangedHDROnDevice;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChangedFullscreen OnChangedFullscreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FNavigationHistoryItem> NavigationHistory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SQLiteDB;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SQLiteDBOptimized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SQLiteQueries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UDataTable*> Tables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionVehiclePawn> PlayerPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Cheat_MaxCompetitors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionStreamHandlesCache* HandlesCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionPerformanceManager* performanceManagerSingleton;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLoadOptimizationHelper LoadOptimization;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsNavigationBarVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCManager* DLCManager;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DemoMode;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Watermark;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWatermarkWidget> WatermarkWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceDefaultWatermarkWidget;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayGoLayerName;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPlayGoWidget> PlayGoWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UChallengeServiceInterface* ChallengeServiceInterface;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTSSVersionNumberService* EULAVersionNumberService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ReplayFilename;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ReplayFileMode::Type> ReplayMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HideUIOnReplayFromFile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCallFriendInterfaceEventsOnPlayerControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableTalkingStatusDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FNetworkEntryPoint> NetworkEntryPoints;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerVoiceDelegate OnPlayerTalkingDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIdentityHandler* IdentityHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, meta=(AllowPrivateAccess=true))
    TArray<UPropertyKeyPair*> TempEntries;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAppStatusDelegate OnAppResume;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAppStatusDelegate OnAppSuspend;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAppStatusDelegate OnAppConstrained;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAppStatusDelegate OnAppUnconstrained;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPostLoadLevelDelegate OnPostLoadMapDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FInstActorInitialPosition> InstActorToResetTransformOnRestat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsInConstrain;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsJapaneseVersion;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnablePauseWhenSuspended;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AGameModeBase> NextGameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> MemoryResidentObjects;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString VehicleFolder;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsGameCompletelyInstalled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameCompletelyInstalledDelegate OnGameCompletelyInstalled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAudioServiceProvider> AudioServiceProviderClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionAudioServiceProvider* AudioServiceProviderInstance;
    
private:
    UPROPERTY(Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 LastChunkId;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SaveEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool LoadEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DLCEnabled;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* SaveDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* ActualDLCManager;
    
public:
    UIgnitionGameInstance();

    UFUNCTION(BlueprintCallable)
    void UnloadStreamingAssetsRefs(const TArray<FSoftObjectPath>& InAdditionalStreamingAssets);
    
    UFUNCTION(BlueprintCallable)
    void UnloadStreamingAssets();
    
private:
    UFUNCTION(BlueprintCallable)
    bool TickChunkInstallation(float DeltaSeconds);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetTempEntry(FName Key, UBPVariant* Variant);
    
    UFUNCTION(BlueprintCallable)
    void SetScreenResolution(int32 iWidth, int32 iHeight, bool bIsFullscreen);
    
    UFUNCTION(BlueprintCallable)
    void SetPerformanceManager(UIgnitionPerformanceManager* performanceManager);
    
    UFUNCTION(BlueprintCallable)
    void SetLoadingGameContext(FName i_GameContextName);
    
    UFUNCTION(BlueprintCallable)
    void SetHdrNits(bool InCurrentHDRStatus, int32 InNits);
    
    UFUNCTION(BlueprintCallable)
    void SetDisableWorldRendering(bool DisableWorldRendering);
    
    UFUNCTION(BlueprintCallable)
    void SetActorsInitialTransforms();
    
    UFUNCTION(BlueprintCallable)
    void ServerTravelToLevel(const FString& Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint);
    
    UFUNCTION(BlueprintCallable)
    ACameraActor* SelectWorldCameraActor(const FString& ActorName);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SelectLoadingForError();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RestoreAdditionalActorsAfterPIETravel(const TArray<AActor*>& AdditionalActors);
    
public:
    UFUNCTION(BlueprintCallable)
    bool RemoveTempEntry(FName Key);
    
    UFUNCTION(BlueprintCallable)
    UIgnitionResultSet* QuerySQL(const FString& Query, EQueryResults& OutputExecs);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnQuitGameRequested();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPrepareLoadingScreen();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPlayerTalkingStateChanged(FBPUniqueNetId PlayerId, bool bIsTalking);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnNewDLCInstalled();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnMoviePlaybackFinished();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnHDRChanged(bool bIsHDREnabled);
    
    UFUNCTION(BlueprintCallable)
    void OnFullscreenChanged(bool bIsFullscreebEnabled);
    
public:
    UFUNCTION(BlueprintCallable)
    UTexture2D* LoadTexture(const FString& Texture, const FString& Section);
    
    UFUNCTION(BlueprintCallable)
    void LoadStreamingTextureAssetArray(const TArray<TSoftObjectPtr<UTexture2D>> StreamingTextureAsset, FIgnitionStreamableTextureArrayDelegate OnAssetLoaded, bool DisableMipmapStreaming, const FString& FallBackTexturePath);
    
    UFUNCTION(BlueprintCallable)
    void LoadStreamingTextureAsset(const TSoftObjectPtr<UTexture2D> StreamingTextureAsset, FIgnitionStreamableTextureDelegate OnAssetLoaded, bool DisableMipmapStreaming, const FString& FallBackTexturePath);
    
    UFUNCTION(BlueprintCallable)
    void LoadStreamingAssetsRefs(const TArray<FSoftObjectPath> InAdditionalStreamingAssets, FIgnitionStreamableDelegateArray OnAssetLoaded, int32 InPriority);
    
    UFUNCTION(BlueprintCallable)
    void LoadStreamingAssetsRef(const FSoftObjectPath InAdditionalStreamingAssets, FIgnitionStreamableDelegate OnAssetLoaded, int32 InPriority);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool LoadSqlDatabase();
    
public:
    UFUNCTION(BlueprintCallable)
    bool LoadAsyncIgnitionVehicleTextures(const FString& VehicleName, FIgnitionStreamableIgnitionVehicleNameDelegate OnAssetLoaded, const TSubclassOf<AIgnitionVehiclePawn> VehiclePawnAsset, const UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor);
    
    UFUNCTION(BlueprintCallable)
    bool LoadAsyncIgnitionVehicleClassWithTextures(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassDelegate OnAssetLoaded, const FString& VehicleName, const UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor);
    
    UFUNCTION(BlueprintCallable)
    void LoadAsyncIgnitionVehicleClasses(const TArray<TSoftClassPtr<AIgnitionVehiclePawn>>& VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassesDelegate OnAssetLoaded, int32 RequestNumber);
    
    UFUNCTION(BlueprintCallable)
    void LoadAsyncIgnitionVehicleClass(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FIgnitionStreamableIgnitionVehicleClassDelegate OnAssetLoaded, int32 RequestNumber);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    bool IsLocationOverTile(UObject* WorldContextObject, FVector Location, bool CheckOnlyTileLayer, ULevelStreaming* OutTileStreaming);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    bool IsLevelStreamingFlushed(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    bool IsConstrained();
    
    UFUNCTION(BlueprintCallable)
    bool IsAsyncLoadComplete(const FSoftObjectPath& InAdditionalStreamingAssets);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActionDisabled(const FString& Action) const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InternalLoadSqlDatabase(const FString& DatabasePath, const FString& DatabaseNameLogText);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleNewDLCInstalled();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GoToPlayTogetherInitializationState();
    
public:
    UFUNCTION(BlueprintCallable)
    void GoToLevel(const FString& Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool Listen, const FString& AdditionalOptions, const FName FsmEntryPoint, TSubclassOf<UIgnitionLoadingScreen> LoadingScreen);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GoToErrorHandlingState(TEnumAsByte<ENetworkFailure::Type> Error, bool IsServer);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetVehiclePath(const FString& Vehicle);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetVehicleFolder();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetVehicleFileName(const FString& LogicalVehicleName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TSubclassOf<AIgnitionVehiclePawn> GetVehicleClass(const FString& Vehicle);
    
    UFUNCTION(BlueprintCallable)
    UBPVariant* GetTempEntry(FName Key, bool RemoveAfterThis, EValidityPins& Branches);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetTableRowNames(const FString& TableName);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetTableColumnContent(const FString& TableName, const FString& Column);
    
    UFUNCTION(BlueprintCallable)
    UDataTable* GetTable(const FString& TableName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSuspendedEntryPoint() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FSoftObjectPath> GetStreamingAssetRefsFromFolder(const TArray<FString>& InAdditionalStreamingAssets, const FString& InAssetFolder);
    
    UFUNCTION(BlueprintCallable)
    FSoftObjectPath GetStreamingAssetRefFromFolder(const FString& InAdditionalStreamingAsset, const FString& InAssetFolder);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSessionInterruptedEntryPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetServiceConnectionLostNativeEntryPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetServiceConnectionLostEntryPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetProfileChangedEntryPoint() const;
    
    UFUNCTION(BlueprintCallable)
    UIgnitionPerformanceManager* GetPerformanceManager();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetMapPath(const FString& Level);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetLogoutEntryPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    float GetLoadedPercent(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    float GetLevelStreamingLoadedPercent(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetLevelFileName(const FString& LogicalLevelName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionPlayerController* GetIgnitionLocalPlayerController(const UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionGameInstance* GetIgnitionGameInstance(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    UIgnitionStreamHandlesCache* GetHandlesCache();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetFilteredTableRowNames(const FString& TableName, const FString& Column, const FString& ColumnValue, const FString& OutputColumn);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEntryPointByNetworkEvents(FName& EntryPoint) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEntryPoint(FName& EntryPoint, FName DefaultValue) const;
    
    UFUNCTION(BlueprintCallable)
    UDLCManager* GetDLCManager();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetDBValues(const FString& Query);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetConnectionFailedEntryPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetConnectionClosedEntryPoint() const;
    
    UFUNCTION(BlueprintCallable)
    UObject* GetActualDLCManager(UClass* Class);
    
    UFUNCTION(BlueprintCallable)
    void EnableAction(const FString& Action);
    
    UFUNCTION(BlueprintCallable)
    void DisableAction(const FString& Action);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool DBConsistencyCheck(TArray<FString>& ConsistencyMessages);
    
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetition* CreateCompetition(TSubclassOf<AIgnitionCompetition> Competition, FName Tag);
    
    UFUNCTION(BlueprintCallable)
    int32 CollectActorsTransformsByTag(FName Tag);
    
    UFUNCTION(BlueprintCallable)
    void ClearTempEntries();
    
    UFUNCTION(BlueprintCallable)
    void ClearInstanceActorsTransformArray();
    
    UFUNCTION(BlueprintCallable)
    void ClearActorsTransformArray();
    
    UFUNCTION(BlueprintCallable)
    void BoostTextures(AActor* Actor, float BoostFactor);
    
    UFUNCTION(BlueprintCallable)
    void AddInstanceActorsTransforms(AActor* Actor, TArray<FTransform> InitialTransforms);
    

    // Fix for true pure virtual functions not being implemented
};

