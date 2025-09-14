#include "IgnitionGameplayFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UIgnitionGameplayFunctionLibrary::UIgnitionGameplayFunctionLibrary() {
}

FString UIgnitionGameplayFunctionLibrary::ValueFromCommandLine(const FString& ParamKey) {
    return TEXT("");
}

void UIgnitionGameplayFunctionLibrary::UpdateAndCalculateEloFromResults(UObject* WorldContextObject, const TArray<UIgnitionResultItem*>& PlayerResults, const AIgnitionCompetition* Competition, int32 InPlayerControllerIndex) {
}

void UIgnitionGameplayFunctionLibrary::UninitCompetitorsAIFSM(const UObject* WorldContextObject) {
}

float UIgnitionGameplayFunctionLibrary::TranslateValue(float Value, const FClampedRangeTranslator& Translator) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformThrottleLinearity(float CurrentValue) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformThrottleDeadzone(float CurrentValue) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformSteerLinearity(float CurrentValue) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformSteerDeadzone(float CurrentValue) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformBrakeLinearity(float CurrentValue) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::TransformBrakeDeadzone(float CurrentValue) {
    return 0.0f;
}

void UIgnitionGameplayFunctionLibrary::StopRealtimeMultiplayerWithUserNum(UObject* WorldContextObject, int32 LocalUserNum) {
}

void UIgnitionGameplayFunctionLibrary::StopRealtimeMultiplayer(UObject* WorldContextObject) {
}

void UIgnitionGameplayFunctionLibrary::StopLoadingPage(UObject* WorldContextObject) {
}

void UIgnitionGameplayFunctionLibrary::StopCompetitorsAIFSM(const UObject* WorldContextObject) {
}

void UIgnitionGameplayFunctionLibrary::StartRealtimeMultiplayerWithUserNum(UObject* WorldContextObject, int32 LocalUserNum) {
}

void UIgnitionGameplayFunctionLibrary::StartRealtimeMultiplayer(UObject* WorldContextObject) {
}

void UIgnitionGameplayFunctionLibrary::StartCompetitorsBehaviorTree(UObject* WorldContextObject, UBehaviorTree* BehaviorTree, bool ResetParams) {
}

void UIgnitionGameplayFunctionLibrary::StartCompetitorsAIFSM(const UObject* WorldContextObject) {
}

void UIgnitionGameplayFunctionLibrary::SimulateButtonUp(UObject* WorldContextObject, FKey Key, APlayerController* PlayerController) {
}

void UIgnitionGameplayFunctionLibrary::SimulateButtonDown(UObject* WorldContextObject, FKey Key, APlayerController* PlayerController) {
}

void UIgnitionGameplayFunctionLibrary::ShowNavigationBarByConfigurationID(UObject* WorldContextObject, FName NavigationBarConfigurationID, const uint8 PlayerIndex, EScreenViewType ViewType) {
}

void UIgnitionGameplayFunctionLibrary::ShowNavigationBar(UObject* WorldContextObject, const TArray<FName>& NavigationBarButtonIDList, const uint8 PlayerIndex, bool bFastBuild, EScreenViewType ViewType) {
}

bool UIgnitionGameplayFunctionLibrary::ShowGamerTag(const UObject* WorldContextObject, APlayerState* Requestor, APlayerState* Requestee) {
    return false;
}

void UIgnitionGameplayFunctionLibrary::SetNavigationBarVisible_Cheat(UObject* WorldContextObject, bool IsVisible, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::SetHumanCompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority) {
}

void UIgnitionGameplayFunctionLibrary::SetEnabledNavigationBarButtonByID(UObject* WorldContextObject, bool IsEnabled, FName NavigationBarButtonID, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::SetEnabledNavigationBarButtonAtIndex(UObject* WorldContextObject, bool IsEnabled, const int32 ButtonSlotIndex, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::SetEnabledNavigationBar(UObject* WorldContextObject, bool IsEnabled, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::SetCompetitorsBehaviorTree(UObject* WorldContextObject, UBehaviorTree* BehaviorTree) {
}

void UIgnitionGameplayFunctionLibrary::SetCompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority) {
}

void UIgnitionGameplayFunctionLibrary::SetAllComponentsActive(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, bool Active, FName ActorsTag) {
}

void UIgnitionGameplayFunctionLibrary::SetAICompetitorsAIFSMState(const UObject* WorldContextObject, FName State, int32 Priority) {
}

void UIgnitionGameplayFunctionLibrary::SerializeJsonObjectProperties(UObject* Object, const FString& Filename) {
}

void UIgnitionGameplayFunctionLibrary::SelectLoadingScreenPage(UObject* WorldContextObject, TSubclassOf<UIgnitionLoadingScreen> LoadingScreenClass) {
}

float UIgnitionGameplayFunctionLibrary::ScaleGearRatioToCms(const AIgnitionVehiclePawn* Pawn, float GearRatioScale, float FinalRatioScale, int32 GearIndex) {
    return 0.0f;
}

AIgnitionTrackSpline* UIgnitionGameplayFunctionLibrary::RetrieveSplineWithName(UObject* WorldContextObject, FName SplineName) {
    return NULL;
}

TArray<AIgnitionTrackSpline*> UIgnitionGameplayFunctionLibrary::RetrieveSplineListWithName(UObject* WorldContextObject, FName SplineName) {
    return TArray<AIgnitionTrackSpline*>();
}

FVector UIgnitionGameplayFunctionLibrary::ResolveCameraCollision(UObject* WorldContextObject, const FVector& PrevCenter, bool PrevCenterIsValid, AActor* OwnerActor, UCameraComponent* Camera) {
    return FVector{};
}

void UIgnitionGameplayFunctionLibrary::ResetVehiclesAnimation(UObject* WorldContextObject, int32 InPlayerControllerIndex) {
}

FName UIgnitionGameplayFunctionLibrary::RemoveSubstringFromName(FName InName, const FString& StringToRemove) {
    return NAME_None;
}

void UIgnitionGameplayFunctionLibrary::RemoveNamedSlotHostContent(UWidget* TemplateWidget, UUserWidget* NamedSlotHostWidget) {
}

void UIgnitionGameplayFunctionLibrary::RemoveButtonFromNavigationBarByID(UObject* WorldContextObject, FName NavigationBarButtonID, bool ShiftButtons, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::RemoveButtonFromNavigationBarAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, bool ShiftButtons, const uint8 PlayerIndex) {
}

FVector UIgnitionGameplayFunctionLibrary::ProjectPointToTerrainBP(UObject* WorldContextObject, const FVector& InPosition, float ForwardCheckDistance, float BackwardCheckDistance) {
    return FVector{};
}

bool UIgnitionGameplayFunctionLibrary::OpenFullGameStorePage(UObject* WorldContextObject, int32 InPlayerControllerIndex) {
    return false;
}

float UIgnitionGameplayFunctionLibrary::MaxTime() {
    return 0.0f;
}

void UIgnitionGameplayFunctionLibrary::LaunchVehicleInRunningStart(AIgnitionVehiclePawn* PawnToRespawn, FVector RespawnLocation, FRotator Rotation, AIgnitionTrackSpline* TrackSpline, AIgnitionTrackSpline* AISpline, float MaxSpeed) {
}

bool UIgnitionGameplayFunctionLibrary::IsVirtualKeyboardEnabled() {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsLocalPlayerASpectator(const UObject* WorldContextObject, bool bDefaultOnError) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsHumanVehicle(UObject* WorldContextObject, AIgnitionVehiclePawn* InVehicle) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsGameCompletelyInstalled(const UObject* WorldContextObject) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsDistanceBetweenRangeOnClosedSpline(float InDistance, const FVector2D& InRange) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsDevelopmentConfiguration() {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::IsAICompetitor(const AIgnitionCompetitor* Competitor, bool DefaultOnError) {
    return false;
}

void UIgnitionGameplayFunctionLibrary::InitCompetitorsAIFSM(const UObject* WorldContextObject, UIgnitionAIFSMConfig* AIFSMConfig) {
}

void UIgnitionGameplayFunctionLibrary::HideNavigationBar(UObject* WorldContextObject, const uint8 PlayerIndex) {
}

TArray<FVector> UIgnitionGameplayFunctionLibrary::GetWorldLocationsFromTransforms(TArray<FTransform>& Transforms) {
    return TArray<FVector>();
}

AIgnitionCompetitor* UIgnitionGameplayFunctionLibrary::GetVehiclePawnCompetitor(const AIgnitionVehiclePawn* VehiclePawn) {
    return NULL;
}

UIgnitionAIFSMComponent* UIgnitionGameplayFunctionLibrary::GetVehiclePawnAIFSMComponent(AIgnitionVehiclePawn* InVehiclePawn) {
    return NULL;
}

FString UIgnitionGameplayFunctionLibrary::GetTempFileName(const FString& BaseFileName) {
    return TEXT("");
}

bool UIgnitionGameplayFunctionLibrary::GetStringProperty(const FString& Path, UObject* Object, FString& PropertyValue) {
    return false;
}

void UIgnitionGameplayFunctionLibrary::GetStreamingLevels(UObject* WorldContextObject, const TArray<FString>& Levels, TArray<ULevelStreaming*>& StreamingLevels) {
}

bool UIgnitionGameplayFunctionLibrary::GetSkipFirstBoot() {
    return false;
}

TArray<FVector> UIgnitionGameplayFunctionLibrary::GetSceneComponentsWorldLocations(TArray<USceneComponent*>& Children) {
    return TArray<FVector>();
}

bool UIgnitionGameplayFunctionLibrary::GetObjectProperty(const FString& Path, UObject* Object, UObject*& PropertyValue) {
    return false;
}

AIgnitionTrackSpline* UIgnitionGameplayFunctionLibrary::GetNearestSplineToLocation(UObject* WorldContextObject, FVector Location, FVector& ClosestLocationOnSpline) {
    return NULL;
}

TArray<AIgnitionTrackSpline*> UIgnitionGameplayFunctionLibrary::GetNearestForkSplinesInOrder(UObject* WorldContextObject, const UIgnitionSplineComponent* RootSpline, FVector Location, FVector& ClosestLocationOnSpline) {
    return TArray<AIgnitionTrackSpline*>();
}

int32 UIgnitionGameplayFunctionLibrary::GetNavigationBarButtonIndexByID(UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex) {
    return 0;
}

FName UIgnitionGameplayFunctionLibrary::GetNavigationBarButtonIDAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex) {
    return NAME_None;
}

UIgnitionNavigationButton* UIgnitionGameplayFunctionLibrary::GetNavigationBarButtonByID(UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex) {
    return NULL;
}

UIgnitionNavigationButton* UIgnitionGameplayFunctionLibrary::GetNavigationBarButtonAtIndex(UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex) {
    return NULL;
}

bool UIgnitionGameplayFunctionLibrary::GetNameProperty(const FString& Path, UObject* Object, FName& PropertyValue) {
    return false;
}

AIgnitionVehiclePawn* UIgnitionGameplayFunctionLibrary::GetLocalHumanVehiclePawn(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

AIgnitionCompetitor* UIgnitionGameplayFunctionLibrary::GetLocalHumanCompetitor(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

FName UIgnitionGameplayFunctionLibrary::GetLocalCompetitorID(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NAME_None;
}

bool UIgnitionGameplayFunctionLibrary::GetIntProperty(const FString& Path, UObject* Object, int32& PropertyValue) {
    return false;
}

AIgnitionVehiclePawn* UIgnitionGameplayFunctionLibrary::GetHumanVehiclePawn(UObject* WorldContextObject, int32 Index) {
    return NULL;
}

AIgnitionCompetitor* UIgnitionGameplayFunctionLibrary::GetHumanCompetitor(UObject* WorldContextObject, int32 Index) {
    return NULL;
}

bool UIgnitionGameplayFunctionLibrary::GetFloatProperty(const FString& Path, UObject* Object, float& PropertyValue) {
    return false;
}

int32 UIgnitionGameplayFunctionLibrary::GetDefaultMinAngleDegree() {
    return 0;
}

int32 UIgnitionGameplayFunctionLibrary::GetDefaultMaxAngleDegree() {
    return 0;
}

AActor* UIgnitionGameplayFunctionLibrary::GetCurrentViewTarget(const UObject* WorldContextObject, int32 InPlayerControllerIndex) {
    return NULL;
}

APlayerState* UIgnitionGameplayFunctionLibrary::GetCompetitorPlayerState(const UObject* WorldContextObject, const AIgnitionCompetitor* Competitor) {
    return NULL;
}

FString UIgnitionGameplayFunctionLibrary::GetCompetitorName(const UObject* WorldContextObject, const FName& CompetitorId) {
    return TEXT("");
}

FName UIgnitionGameplayFunctionLibrary::GetCompetitorIdByPlayerState(const AIgnitionPlayerState* PlayerState) {
    return NAME_None;
}

UIgnitionAIFSMComponent* UIgnitionGameplayFunctionLibrary::GetCompetitorAIFSMComponent(AIgnitionCompetitor* InCompetitor) {
    return NULL;
}

AIgnitionCompetitor* UIgnitionGameplayFunctionLibrary::GetCompetitor(const UObject* WorldContextObject, const FName& CompetitorId) {
    return NULL;
}

TArray<AIgnitionVehiclePawn*> UIgnitionGameplayFunctionLibrary::GetCompetitionVehicles(UObject* WorldContextObject) {
    return TArray<AIgnitionVehiclePawn*>();
}

FString UIgnitionGameplayFunctionLibrary::GetCommandLineOption(const FString& Option, bool& OutValid) {
    return TEXT("");
}

bool UIgnitionGameplayFunctionLibrary::GetBoolProperty(const FString& Path, UObject* Object, bool& PropertyValue) {
    return false;
}

AIgnitionAltimetryManager* UIgnitionGameplayFunctionLibrary::GetAltimetryManager(UWorld* WorldContextObject) {
    return NULL;
}

void UIgnitionGameplayFunctionLibrary::GetAllSplinesWithTag(UObject* WorldContextObject, FName Tag, TArray<UIgnitionSplineComponent*>& OutActors) {
}

TArray<APlayerController*> UIgnitionGameplayFunctionLibrary::GetAllPlayerControllers(const UObject* WorldContextObject) {
    return TArray<APlayerController*>();
}

TArray<AIgnitionPlayerController*> UIgnitionGameplayFunctionLibrary::GetAllCompetitorsPlayerController(const UObject* WorldContextObject) {
    return TArray<AIgnitionPlayerController*>();
}

TArray<AIgnitionVehiclePawn*> UIgnitionGameplayFunctionLibrary::GetAllCompetitorsPawns(const UObject* WorldContextObject, bool IncludeGhosts) {
    return TArray<AIgnitionVehiclePawn*>();
}

TArray<AIgnitionCompetitor*> UIgnitionGameplayFunctionLibrary::GetAllCompetitors(const UObject* WorldContextObject) {
    return TArray<AIgnitionCompetitor*>();
}

void UIgnitionGameplayFunctionLibrary::GetAllActorsOfClassInStreamingLevel(const UObject* WorldContextObject, FName LevelName, TSubclassOf<AActor> ActorClass, TArray<AActor*>& OutActors) {
}

AIgnitionAIController* UIgnitionGameplayFunctionLibrary::GetAIController(const AIgnitionVehiclePawn* InPawn) {
    return NULL;
}

TArray<FTransform> UIgnitionGameplayFunctionLibrary::GetActorsTransforms(const TArray<AActor*>& Actors) {
    return TArray<FTransform>();
}

TArray<FVector> UIgnitionGameplayFunctionLibrary::GetActorsLocations(const TArray<AActor*>& Actors) {
    return TArray<FVector>();
}

void UIgnitionGameplayFunctionLibrary::GenerateForksForSplinesWithTag(const UObject* WorldContextObject, const FName& Tag) {
}

void UIgnitionGameplayFunctionLibrary::GenerateForksForSplines(const UObject* WorldContextObject) {
}

UCurveNetwork* UIgnitionGameplayFunctionLibrary::GenerateCurveNetwork(UObject* WorldContextObject, FName InTag, FName InMainTag) {
    return NULL;
}

UCurve* UIgnitionGameplayFunctionLibrary::GenerateCurveFromSpline(UIgnitionSplineComponent* Spline) {
    return NULL;
}

float UIgnitionGameplayFunctionLibrary::GearRatioToCms(const AIgnitionVehiclePawn* Pawn, float GearRatio, float FinalRatio) {
    return 0.0f;
}

void UIgnitionGameplayFunctionLibrary::FireAction(UObject* WorldContextObject, const FString& Action, const FString& Parameter, const APlayerController* Sender) {
}

ULevelStreaming* UIgnitionGameplayFunctionLibrary::FindStreamingLevel(const UObject* WorldContextObject, FName PackageName) {
    return NULL;
}

AIgnitionCompetitor* UIgnitionGameplayFunctionLibrary::FindCompetitorById(const TArray<AIgnitionCompetitor*>& Competitors, const FName& ID) {
    return NULL;
}

void UIgnitionGameplayFunctionLibrary::FillSplineForks(UIgnitionSplineComponent* Spline, UIgnitionSplineComponent* OtherSpline, float Range) {
}

void UIgnitionGameplayFunctionLibrary::EnableSlateBlackBars(UObject* WorldContextObject, const bool EnableBlackBars) {
}

void UIgnitionGameplayFunctionLibrary::DisconnectUnreadyPlayers(UObject* WorldContextObject) {
}

FQuat UIgnitionGameplayFunctionLibrary::ComputeSplineTangentOfNearestPoint(const FVector& InLocation, const UIgnitionSplineComponent* InSpline) {
    return FQuat{};
}

bool UIgnitionGameplayFunctionLibrary::ComponentHasAllTags(const TArray<FName>& Tags, UActorComponent* ActorComponent) {
    return false;
}

float UIgnitionGameplayFunctionLibrary::CmsToMpH(float Units) {
    return 0.0f;
}

float UIgnitionGameplayFunctionLibrary::CmSToKmH(float Units) {
    return 0.0f;
}

bool UIgnitionGameplayFunctionLibrary::CheckLoginStatusWithUserNum(UObject* WorldContextObject, int32 LocalUserNum) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::CheckLoginStatus(UObject* WorldContextObject) {
    return false;
}

void UIgnitionGameplayFunctionLibrary::ChangeNavigationBarButtonByID(UObject* WorldContextObject, FName NewNavigationBarButtonID, FName OldNavigationBarButtonID, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::ChangeNavigationBarButtonAtIndex(UObject* WorldContextObject, FName NavigationBarButtonID, const int32 ButtonSlotIndex, const uint8 PlayerIndex) {
}

void UIgnitionGameplayFunctionLibrary::CallConfirmOnFocusedWidget(UObject* WorldContextObject, APlayerController* PlayerController) {
}

void UIgnitionGameplayFunctionLibrary::CalculateVehicleDimensions(const AIgnitionVehiclePawn* VehiclePawn, const TArray<FName>& BodyInstanceNames, FVehicleDimensions& Dimensions) {
}

void UIgnitionGameplayFunctionLibrary::CalculateElo(const TArray<UPlayerProperty*>& PlayersPositions, const TArray<UPlayerProperty*>& PlayersElos, const FBPUniqueNetId& PlayerToCalculate, int32& PlayerElo, TEnumAsByte<EBlueprintResultSwitch::Type>& Result) {
}

bool UIgnitionGameplayFunctionLibrary::BoxTraceToTerrain(UObject* WorldContextObject, AActor* Actor, FHitResult& OutHit, float& DeltaHeight) {
    return false;
}

bool UIgnitionGameplayFunctionLibrary::AreSlateBlackBarsEnabled(UObject* WorldContextObject) {
    return false;
}

void UIgnitionGameplayFunctionLibrary::ApplyWheelControllerSettings(const UObject* WorldContextObject, const FIgnitionWheelControllerSettings& WheelSettings) {
}

void UIgnitionGameplayFunctionLibrary::ApplyWheelAnalogRanges(const UObject* WorldContextObject, const UIgnitionWheelAnalogRanges* WheelRanges, bool IsWheel) {
}

void UIgnitionGameplayFunctionLibrary::ApplyBikeSettingsData(AIgnitionVehiclePawn* VehiclePawn, UDataTable* BikeSpecificSettingsDataTable, FName RowName) {
}

void UIgnitionGameplayFunctionLibrary::AlignStartingGridMarkersWithSplineTangent(UObject* WorldContextObject, const UIgnitionSplineComponent* InSpline) {
}

void UIgnitionGameplayFunctionLibrary::AlignActorsWithSplineTangent(const TArray<AActor*>& InActors, const UIgnitionSplineComponent* InSpline) {
}

FTransform UIgnitionGameplayFunctionLibrary::AdjustTeleportTransformObjectType(AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, TArray<TEnumAsByte<EObjectTypeQuery>> TypeToCheck, UWorld* World) {
    return FTransform{};
}

FTransform UIgnitionGameplayFunctionLibrary::AdjustTeleportTransform(AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, UWorld* World, TEnumAsByte<ECollisionChannel> CollisionChannel) {
    return FTransform{};
}

UIgnitionNavigationButton* UIgnitionGameplayFunctionLibrary::AddButtonToNavigationBar(UObject* WorldContextObject, FName NavigationBarButtonID, int32 ButtonSlotIndex, const uint8 PlayerIndex) {
    return NULL;
}

bool UIgnitionGameplayFunctionLibrary::ActorHasAllTags(const TArray<FName>& Tags, AActor* Actor) {
    return false;
}

UActorComponent* UIgnitionGameplayFunctionLibrary::Actor_AddOrGetComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, FName ComponentName) {
    return NULL;
}

void UIgnitionGameplayFunctionLibrary::ActivateLightingChannel(USceneComponent* SceneComponent, int32 Channel, bool Active) {
}


