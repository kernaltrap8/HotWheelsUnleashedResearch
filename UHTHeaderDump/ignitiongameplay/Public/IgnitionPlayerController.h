#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PlayerController -FallbackName=PlayerController
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionNetworkPlayerControllerInterface -FallbackName=IgnitionNetworkPlayerControllerInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=InitializationData -FallbackName=InitializationData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=IgnitionInput -FallbackName=IgnitionInput
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=IgnitionWheelControllerSettings -FallbackName=IgnitionWheelControllerSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=DeleteGameInSlotDelegate__DelegateSignature -FallbackName=DeleteGameInSlotDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=DoesSaveGameExistDelegate__DelegateSignature -FallbackName=DoesSaveGameExistDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=LoadGameFromSlotDelegate__DelegateSignature -FallbackName=LoadGameFromSlotDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=SaveGameToSlotDelegate__DelegateSignature -FallbackName=SaveGameToSlotDelegateDelegate
#include "Templates/SubclassOf.h"
#include "IgnitionPlayerController.generated.h"

class AActor;
class AIgnitionPlayerController;
class AIgnitionVehiclePawn;
class IWeatherActorInterface;
class UWeatherActorInterface;
class UCheatManager;
class UIgnitionMotionDeviceComponent;
class UIgnitionPlayerControllerRaceEventsComponent;
class UIgnitionPlayerProfile;
class UIgnitionSaveGame;
class UIgnitionTelemetryComponent;
class ULightbarComponent;
class UObject;
class UPropertyKeyPair;
class URumbleComponent;
class USpecialInputDisplayComponent;
class UUserWidget;

UCLASS(Blueprintable, Config=Engine)
class IGNITIONGAMEPLAY_API AIgnitionPlayerController : public APlayerController, public IIgnitionNetworkPlayerControllerInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AligningTorque;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    float RumbleIntensity[4];
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    float RumbleIntensityDbg[4];
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCheatManager> CustomCheatClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UUserWidget* HUDInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AssigningInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AutoManageViewTargetOnDetachPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceCheat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CheatFastForwardSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CheatFastForwardAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SideViewRightAxisName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SideViewUpAxisName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* CurrentViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanHandleMatchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RumbleAttenuator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriggersAttenuator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelVibrationAttenuator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelForceFeedbackAttenuator;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnGameStateAvailable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DestroyPawnOnLeaveGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TScriptInterface<IWeatherActorInterface> WeatherActor;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<URumbleComponent> PlayerControllerRumbleComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionMotionDeviceComponent> PlayerControllerMotionDeviceComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULightbarComponent> PlayerControllerLightbarComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USpecialInputDisplayComponent> PCSpecialInputDisplayComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPlayerControllerRaceEventsComponent> RaceEventsComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionTelemetryComponent> PlayerControllerTelemetryComponentClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableMotionDeviceSupport;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableLightbarSupport;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URumbleComponent* PlayerControllerRumbleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionMotionDeviceComponent* PlayerControllerMotionDeviceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULightbarComponent* PlayerControllerLightbarComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpecialInputDisplayComponent* PCSpecialInputDisplayComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionPlayerControllerRaceEventsComponent* PlayerControllerRaceEventsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTelemetryComponent* PlayerControllerTelemetryComponentRef;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* OriginalVehicle;
    
public:
    AIgnitionPlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateVibrationIntensity();
    
    UFUNCTION(BlueprintCallable)
    void UnlockAchievements(const TArray<FName>& AchievementIds);
    
    UFUNCTION(BlueprintCallable)
    void UnlockAchievement(FName AchievementID);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UninitRace();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void ToggleControlPawn();
    
protected:
    UFUNCTION(Client, Unreliable, WithValidation)
    void TimeRoundTripReply(int64 ForwardedClientTimeMicroseconds, int64 ServerTimeMicroseconds, float SimlationTime);
    
    UFUNCTION(Server, Unreliable, WithValidation)
    void TimeRoundTrip(int64 ClientTimeMicroseconds);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StartRace();
    
    UFUNCTION(BlueprintCallable)
    void ShowHUD(TSubclassOf<UUserWidget> HUD);
    
    UFUNCTION(BlueprintCallable)
    void SetWheelVibration(float fValue);
    
    UFUNCTION(BlueprintCallable)
    void SetWheelForceFeedback(float fValue);
    
    UFUNCTION(BlueprintCallable)
    void SetWheelControllerSettings(const FIgnitionWheelControllerSettings& WheelSettings);
    
    UFUNCTION(BlueprintCallable)
    void SetVibrationPause(bool bIsPause);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupRace();
    
    UFUNCTION(BlueprintCallable)
    void SetTriggersAttenuatorPause(bool bIsPause);
    
    UFUNCTION(BlueprintCallable)
    void SetTriggersAttenuator(float fTriggersAttenuator);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void SetSessionOwner(const FUniqueNetIdRepl& SessionOwner);
    
    UFUNCTION(BlueprintCallable)
    void SetRumbleAttenuatorPause(bool bIsPause);
    
    UFUNCTION(BlueprintCallable)
    void SetRumbleAttenuator(float fRumbleAttenuator);
    
    UFUNCTION(BlueprintCallable)
    void SetPresenceNoParameters(FName PresenceId);
    
    UFUNCTION(BlueprintCallable)
    void SetPresence(FName PresenceId, const TArray<UPropertyKeyPair*>& Parameters);
    
    UFUNCTION(BlueprintCallable)
    bool SetPlayerProfile(UIgnitionPlayerProfile* PlayerProfile);
    
    UFUNCTION(BlueprintCallable)
    void SetMetricSystem(bool bIsMetricSystem);
    
    UFUNCTION(BlueprintCallable)
    void SetJoinRequestPassword(const FString& Password);
    
    UFUNCTION(BlueprintCallable)
    void SetForceFeedback(float fForceFeedback);
    
    UFUNCTION(BlueprintCallable)
    void SetCanHandleMatchState(bool Handle, bool bForceStateUpdate);
    
    UFUNCTION(BlueprintCallable)
    void SetActionMappings(const TArray<FIgnitionInput>& ActionMappings);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerToggleControlPawn();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSendServerCommand(const FString& Command);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerExecuteConsoleCheat(const FString& InCmd);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendTriggerTransition(const FName& InTransition);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendTriggerLabel(const FName& InLabel);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SendServerCommand(const FString& Command);
    
    UFUNCTION(BlueprintCallable)
    void SaveGameToSlotAsync(UIgnitionSaveGame* SaveGameObject, const FString& SlotName, const FSaveGameToSlotDelegate& Callback, bool bAsyncSerialize);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RestartRace();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintCompetition();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void PostSeamlessTravelClient();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSeamlessTravelInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPreSeamlessTravel(bool bIsSeamlessTravel);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPostSeamlessTravel();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnGameMatchChanged(FName MatchState);
    
    UFUNCTION(BlueprintCallable)
    void LoadGameFromSlotAsync(const FString& SlotName, const FLoadGameFromSlotDelegate& Callback);
    
    UFUNCTION(BlueprintCallable)
    static bool IsAxisMappingAction(const FName& ActionName);
    
    UFUNCTION(BlueprintCallable)
    static bool IsActionMappingAction(const FName& ActionName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitRace();
    
    UFUNCTION(BlueprintCallable)
    void HideHUD(bool UseVisibility);
    
    UFUNCTION(BlueprintCallable)
    void HandleSeamlessTravelInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable)
    void HandleInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable)
    void HandleGameMatchChanged(FName MatchState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIgnitionWheelControllerSettings GetWheelControllerSettings() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionPlayerProfile* GetPlayerProfile() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetNickname() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionPlayerController* GetIgnitionPlayerController(UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FIgnitionInput> GetDefaultActionMappings();
    
    UFUNCTION(BlueprintCallable)
    EInputType GetActiveInputType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIgnitionInput> GetActionMappingsByType(const EInputType KeyType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIgnitionInput> GetActionMappings() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIgnitionInput> GetActionMappingByType(const FName& ActionName, const EInputType KeyType, float Value, bool bNormalizeScales) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIgnitionInput> GetActionMapping(const FName& ActionName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndRace();
    
    UFUNCTION(BlueprintCallable)
    void DoesSaveGameExistAsync(const FString& SlotName, const FDoesSaveGameExistDelegate& Callback);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Disconnect();
    
    UFUNCTION(BlueprintCallable)
    void DeleteGameInSlotAsync(const FString& SlotName, const FDeleteGameInSlotDelegate& Callback);
    
    UFUNCTION(BlueprintCallable)
    void CreateHUD(TSubclassOf<UUserWidget> HUD, bool bVisible);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientTriggerLabel(const FName& InLabel, int32 InPriority);
    
    UFUNCTION(BlueprintCallable)
    void ChangeStateToSpectator();
    
    UFUNCTION(BlueprintCallable)
    void ChangeStateToPlayer();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BindEvents();
    

    // Fix for true pure virtual functions not being implemented
};

