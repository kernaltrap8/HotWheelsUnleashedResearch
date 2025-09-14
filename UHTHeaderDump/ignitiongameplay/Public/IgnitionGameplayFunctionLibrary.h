#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Quat -FallbackName=Quat
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EObjectTypeQuery -FallbackName=EObjectTypeQuery
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBlueprintResultSwitch -FallbackName=EBlueprintResultSwitch
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=IgnitionWheelControllerSettings -FallbackName=IgnitionWheelControllerSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=ClampedRangeTranslator -FallbackName=ClampedRangeTranslator
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EScreenViewType -FallbackName=EScreenViewType
#include "Templates/SubclassOf.h"
#include "VehicleDimensions.h"
#include "IgnitionGameplayFunctionLibrary.generated.h"

class AActor;
class AIgnitionAIController;
class AIgnitionAltimetryManager;
class AIgnitionCompetition;
class AIgnitionCompetitor;
class AIgnitionPlayerController;
class AIgnitionPlayerState;
class AIgnitionTrackSpline;
class AIgnitionVehiclePawn;
class APlayerController;
class APlayerState;
class UActorComponent;
class UBehaviorTree;
class UCameraComponent;
class UCurve;
class UCurveNetwork;
class UDataTable;
class UIgnitionAIFSMComponent;
class UIgnitionAIFSMConfig;
class UIgnitionLoadingScreen;
class UIgnitionNavigationButton;
class UIgnitionResultItem;
class UIgnitionSplineComponent;
class UIgnitionWheelAnalogRanges;
class ULevelStreaming;
class UObject;
class UPlayerProperty;
class USceneComponent;
class UUserWidget;
class UWidget;
class UWorld;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionGameplayFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionGameplayFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ValueFromCommandLine(const FString& ParamKey);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UpdateAndCalculateEloFromResults(UObject* WorldContextObject, const TArray<UIgnitionResultItem*>& PlayerResults, const AIgnitionCompetition* Competition, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UninitCompetitorsAIFSM(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float TranslateValue(float Value, const FClampedRangeTranslator& Translator);
    
    UFUNCTION(BlueprintCallable)
    static float TransformThrottleLinearity(float CurrentValue);
    
    UFUNCTION(BlueprintCallable)
    static float TransformThrottleDeadzone(float CurrentValue);
    
    UFUNCTION(BlueprintCallable)
    static float TransformSteerLinearity(float CurrentValue);
    
    UFUNCTION(BlueprintCallable)
    static float TransformSteerDeadzone(float CurrentValue);
    
    UFUNCTION(BlueprintCallable)
    static float TransformBrakeLinearity(float CurrentValue);
    
    UFUNCTION(BlueprintCallable)
    static float TransformBrakeDeadzone(float CurrentValue);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StopRealtimeMultiplayerWithUserNum(UObject* WorldContextObject, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StopRealtimeMultiplayer(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StopLoadingPage(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StopCompetitorsAIFSM(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StartRealtimeMultiplayerWithUserNum(UObject* WorldContextObject, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StartRealtimeMultiplayer(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StartCompetitorsBehaviorTree(UObject* WorldContextObject, UBehaviorTree* BehaviorTree, bool ResetParams);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void StartCompetitorsAIFSM(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SimulateButtonUp(UObject* WorldContextObject, FKey Key, APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SimulateButtonDown(UObject* WorldContextObject, FKey Key, APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ShowNavigationBarByConfigurationID(UObject* WorldContextObject, FName NavigationBarConfigurationID, const uint8 PlayerIndex, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ShowNavigationBar(UObject* WorldContextObject, const TArray<FName>& NavigationBarButtonIDList, const uint8 PlayerIndex, bool bFastBuild, EScreenViewType ViewType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowGamerTag(const UObject* WorldContextObject, APlayerState* Requestor, APlayerState* Requestee);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetNavigationBarVisible_Cheat(UObject* WorldContextObject, bool IsVisible, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetHumanCompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetEnabledNavigationBarButtonByID(UObject* WorldContextObject, bool IsEnabled, FName NavigationBarButtonID, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetEnabledNavigationBarButtonAtIndex(UObject* WorldContextObject, bool IsEnabled, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetEnabledNavigationBar(UObject* WorldContextObject, bool IsEnabled, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetCompetitorsBehaviorTree(UObject* WorldContextObject, UBehaviorTree* BehaviorTree);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetCompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetAllComponentsActive(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, bool Active, FName ActorsTag);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetAICompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority);
    
    UFUNCTION(BlueprintCallable)
    static void SerializeJsonObjectProperties(UObject* Object, const FString& Filename);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SelectLoadingScreenPage(UObject* WorldContextObject, TSubclassOf<UIgnitionLoadingScreen> LoadingScreenClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ScaleGearRatioToCms(const AIgnitionVehiclePawn* Pawn, float GearRatioScale, float FinalRatioScale, int32 GearIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AIgnitionTrackSpline* RetrieveSplineWithName(UObject* WorldContextObject, FName SplineName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionTrackSpline*> RetrieveSplineListWithName(UObject* WorldContextObject, FName SplineName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FVector ResolveCameraCollision(UObject* WorldContextObject, const FVector& PrevCenter, bool PrevCenterIsValid, AActor* OwnerActor, UCameraComponent* Camera);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ResetVehiclesAnimation(UObject* WorldContextObject, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName RemoveSubstringFromName(FName InName, const FString& StringToRemove);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveNamedSlotHostContent(UWidget* TemplateWidget, UUserWidget* NamedSlotHostWidget);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RemoveButtonFromNavigationBarByID(UObject* WorldContextObject, FName NavigationBarButtonID, bool ShiftButtons, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RemoveButtonFromNavigationBarAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, bool ShiftButtons, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FVector ProjectPointToTerrainBP(UObject* WorldContextObject, const FVector& InPosition, float ForwardCheckDistance, float BackwardCheckDistance);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool OpenFullGameStorePage(UObject* WorldContextObject, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float MaxTime();
    
    UFUNCTION(BlueprintCallable)
    static void LaunchVehicleInRunningStart(AIgnitionVehiclePawn* PawnToRespawn, FVector RespawnLocation, FRotator Rotation, AIgnitionTrackSpline* TrackSpline, AIgnitionTrackSpline* AISpline, float MaxSpeed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsVirtualKeyboardEnabled();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsLocalPlayerASpectator(const UObject* WorldContextObject, bool bDefaultOnError);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsHumanVehicle(UObject* WorldContextObject, AIgnitionVehiclePawn* InVehicle);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsGameCompletelyInstalled(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static bool IsDistanceBetweenRangeOnClosedSpline(float InDistance, const FVector2D& InRange);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDevelopmentConfiguration();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsAICompetitor(const AIgnitionCompetitor* Competitor, bool DefaultOnError);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void InitCompetitorsAIFSM(const UObject* WorldContextObject, UIgnitionAIFSMConfig* AIFSMConfig);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void HideNavigationBar(UObject* WorldContextObject, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FVector> GetWorldLocationsFromTransforms(UPARAM(Ref) TArray<FTransform>& Transforms);
    
    UFUNCTION(BlueprintCallable)
    static AIgnitionCompetitor* GetVehiclePawnCompetitor(const AIgnitionVehiclePawn* VehiclePawn);
    
    UFUNCTION(BlueprintCallable)
    static UIgnitionAIFSMComponent* GetVehiclePawnAIFSMComponent(AIgnitionVehiclePawn* InVehiclePawn);
    
    UFUNCTION(BlueprintCallable)
    static FString GetTempFileName(const FString& BaseFileName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetStringProperty(const FString& Path, UObject* Object, FString& PropertyValue);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetStreamingLevels(UObject* WorldContextObject, const TArray<FString>& Levels, TArray<ULevelStreaming*>& StreamingLevels);
    
    UFUNCTION(BlueprintCallable)
    static bool GetSkipFirstBoot();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FVector> GetSceneComponentsWorldLocations(UPARAM(Ref) TArray<USceneComponent*>& Children);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetObjectProperty(const FString& Path, UObject* Object, UObject*& PropertyValue);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AIgnitionTrackSpline* GetNearestSplineToLocation(UObject* WorldContextObject, FVector Location, FVector& ClosestLocationOnSpline);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionTrackSpline*> GetNearestForkSplinesInOrder(UObject* WorldContextObject, const UIgnitionSplineComponent* RootSpline, FVector Location, FVector& ClosestLocationOnSpline);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetNavigationBarButtonIndexByID(UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FName GetNavigationBarButtonIDAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionNavigationButton* GetNavigationBarButtonByID(UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionNavigationButton* GetNavigationBarButtonAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetNameProperty(const FString& Path, UObject* Object, FName& PropertyValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionVehiclePawn* GetLocalHumanVehiclePawn(const UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitor* GetLocalHumanCompetitor(const UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FName GetLocalCompetitorID(const UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetIntProperty(const FString& Path, UObject* Object, int32& PropertyValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionVehiclePawn* GetHumanVehiclePawn(UObject* WorldContextObject, int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitor* GetHumanCompetitor(UObject* WorldContextObject, int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFloatProperty(const FString& Path, UObject* Object, float& PropertyValue);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetDefaultMinAngleDegree();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetDefaultMaxAngleDegree();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AActor* GetCurrentViewTarget(const UObject* WorldContextObject, int32 InPlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static APlayerState* GetCompetitorPlayerState(const UObject* WorldContextObject, const AIgnitionCompetitor* Competitor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FString GetCompetitorName(const UObject* WorldContextObject, const FName& CompetitorId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName GetCompetitorIdByPlayerState(const AIgnitionPlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    static UIgnitionAIFSMComponent* GetCompetitorAIFSMComponent(AIgnitionCompetitor* InCompetitor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitor* GetCompetitor(const UObject* WorldContextObject, const FName& CompetitorId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionVehiclePawn*> GetCompetitionVehicles(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetCommandLineOption(const FString& Option, bool& OutValid);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetBoolProperty(const FString& Path, UObject* Object, bool& PropertyValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionAltimetryManager* GetAltimetryManager(UWorld* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetAllSplinesWithTag(UObject* WorldContextObject, FName Tag, TArray<UIgnitionSplineComponent*>& OutActors);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<APlayerController*> GetAllPlayerControllers(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionPlayerController*> GetAllCompetitorsPlayerController(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionVehiclePawn*> GetAllCompetitorsPawns(const UObject* WorldContextObject, bool IncludeGhosts);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<AIgnitionCompetitor*> GetAllCompetitors(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetAllActorsOfClassInStreamingLevel(const UObject* WorldContextObject, FName LevelName, TSubclassOf<AActor> ActorClass, TArray<AActor*>& OutActors);
    
    UFUNCTION(BlueprintCallable)
    static AIgnitionAIController* GetAIController(const AIgnitionVehiclePawn* InPawn);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FTransform> GetActorsTransforms(const TArray<AActor*>& Actors);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FVector> GetActorsLocations(const TArray<AActor*>& Actors);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GenerateForksForSplinesWithTag(const UObject* WorldContextObject, const FName& Tag);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GenerateForksForSplines(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UCurveNetwork* GenerateCurveNetwork(UObject* WorldContextObject, FName InTag, FName InMainTag);
    
    UFUNCTION(BlueprintCallable)
    static UCurve* GenerateCurveFromSpline(UIgnitionSplineComponent* Spline);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GearRatioToCms(const AIgnitionVehiclePawn* Pawn, float GearRatio, float FinalRatio);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void FireAction(UObject* WorldContextObject, const FString& Action, const FString& Parameter, const APlayerController* Sender);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULevelStreaming* FindStreamingLevel(const UObject* WorldContextObject, FName PackageName);
    
    UFUNCTION(BlueprintCallable)
    static AIgnitionCompetitor* FindCompetitorById(const TArray<AIgnitionCompetitor*>& Competitors, const FName& ID);
    
    UFUNCTION(BlueprintCallable)
    static void FillSplineForks(UIgnitionSplineComponent* Spline, UIgnitionSplineComponent* OtherSpline, float Range);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void EnableSlateBlackBars(UObject* WorldContextObject, const bool EnableBlackBars);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void DisconnectUnreadyPlayers(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FQuat ComputeSplineTangentOfNearestPoint(const FVector& InLocation, const UIgnitionSplineComponent* InSpline);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ComponentHasAllTags(const TArray<FName>& Tags, UActorComponent* ActorComponent);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float CmsToMpH(float Units);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float CmSToKmH(float Units);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CheckLoginStatusWithUserNum(UObject* WorldContextObject, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CheckLoginStatus(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ChangeNavigationBarButtonByID(UObject* WorldContextObject, FName NewNavigationBarButtonID, FName OldNavigationBarButtonID, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ChangeNavigationBarButtonAtIndex(UObject* WorldContextObject, FName NavigationBarButtonID, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void CallConfirmOnFocusedWidget(UObject* WorldContextObject, APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    static void CalculateVehicleDimensions(const AIgnitionVehiclePawn* VehiclePawn, const TArray<FName>& BodyInstanceNames, FVehicleDimensions& Dimensions);
    
    UFUNCTION(BlueprintCallable)
    static void CalculateElo(const TArray<UPlayerProperty*>& PlayersPositions, const TArray<UPlayerProperty*>& PlayersElos, const FBPUniqueNetId& PlayerToCalculate, int32& PlayerElo, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool BoxTraceToTerrain(UObject* WorldContextObject, AActor* Actor, FHitResult& OutHit, float& DeltaHeight);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool AreSlateBlackBarsEnabled(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ApplyWheelControllerSettings(const UObject* WorldContextObject, const FIgnitionWheelControllerSettings& WheelSettings);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ApplyWheelAnalogRanges(const UObject* WorldContextObject, const UIgnitionWheelAnalogRanges* WheelRanges, bool IsWheel);
    
    UFUNCTION(BlueprintCallable)
    static void ApplyBikeSettingsData(AIgnitionVehiclePawn* VehiclePawn, UDataTable* BikeSpecificSettingsDataTable, FName RowName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void AlignStartingGridMarkersWithSplineTangent(UObject* WorldContextObject, const UIgnitionSplineComponent* InSpline);
    
    UFUNCTION(BlueprintCallable)
    static void AlignActorsWithSplineTangent(const TArray<AActor*>& InActors, const UIgnitionSplineComponent* InSpline);
    
    UFUNCTION(BlueprintCallable)
    static FTransform AdjustTeleportTransformObjectType(AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, TArray<TEnumAsByte<EObjectTypeQuery>> TypeToCheck, UWorld* World);
    
    UFUNCTION(BlueprintCallable)
    static FTransform AdjustTeleportTransform(AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, UWorld* World, TEnumAsByte<ECollisionChannel> CollisionChannel);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIgnitionNavigationButton* AddButtonToNavigationBar(UObject* WorldContextObject, FName NavigationBarButtonID, int32 ButtonSlotIndex, const uint8 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorHasAllTags(const TArray<FName>& Tags, AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static UActorComponent* Actor_AddOrGetComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, FName ComponentName);
    
    UFUNCTION(BlueprintCallable)
    static void ActivateLightingChannel(USceneComponent* SceneComponent, int32 Channel, bool Active);
    
};

