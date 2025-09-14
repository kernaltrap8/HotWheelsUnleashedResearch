#include "IgnitionVehiclePawn.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIDataComponent -FallbackName=IgnitionAIDataComponent
#include "IgnitionVehicleDrawDebugComponent.h"
#include "IgnitionVehicleMovementComponent.h"
#include "IgnitionVehicleRenderDataComponent.h"
#include "Net/UnrealNetwork.h"
#include "SplineTracker.h"

AIgnitionVehiclePawn::AIgnitionVehiclePawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UIgnitionVehicleMovementComponent>(TEXT("MovementComp"))) {
    this->bAlwaysRelevant = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->VehicleMovement = (UIgnitionVehicleMovementComponent*)PhysicsVehicleMovement;
    this->SplineTracker = CreateDefaultSubobject<USplineTracker>(TEXT("SplineTracker"));
    this->OverlapComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxOverlapComponent"));
    this->bUseAIFSMComponent = true;
    this->bResetNeuralAIOnRespawn = true;
    this->AIFSMComponent = NULL;
    this->NeuralAI = NULL;
    this->AIDataComponent = NULL;
    this->RenderData = CreateDefaultSubobject<UIgnitionVehicleRenderDataComponent>(TEXT("RenderData"));
    this->AIDataComponentClass = UIgnitionAIDataComponent::StaticClass();
    this->OriginalAIController = NULL;
    this->SpawnChildActor = NULL;
    this->AISplineTracker = CreateDefaultSubobject<USplineTracker>(TEXT("AISplineTracker"));
    this->AITrackerDesyncEnabled = false;
    this->AITrackerMaxDesyncAllowed = 0.00f;
    this->mCoveredDistanceFromLastOilChange = 0.00f;
    this->OilChangeDistance = -1.00f;
    this->CalculateDistance = false;
    this->mDistance = 0.00f;
    this->mRelativeDistance = 0.00f;
    this->mCoveredDistance = 0.00f;
    this->RespawnAtBorderExitSplinePosition = false;
    this->AlwaysRespawnOnGround = false;
    this->WaterHeightForRespawn = 339999995214436424907732413799364296704.00f;
    this->bIsGhostingEnabled = true;
    this->RespawnGhostingDuration = 3.00f;
    this->RespawnGhostingTimeout = 5.00f;
    this->UseSideRespawnPercent = true;
    this->SideRespawnPercent = 0.00f;
    this->SideRespawnOffset = 200.00f;
    this->bUseSplineTrackerForSideRespawn = true;
    this->MaxSideRespawnDistance = 0.00f;
    this->WaterHeight = -339999995214436424907732413799364296704.00f;
    this->MinSpeedForSafePosition = 0.00f;
    this->MaxSpeedForSafePosition = 500.00f;
    this->MaxDriftAngleForSafePosition = 0.00f;
    this->RespawnDistance = 1000.00f;
    this->RespawnAlignedToSpline = true;
    this->EnableCheckRespawnOnMaxSlope = false;
    this->RespawnMaxSlope = 1.57f;
    this->RespawnTimeDelay = 2.00f;
    this->JustRespawnedTimer = 3.00f;
    this->RespawnTimer = 0.00f;
    this->bUseLastSafeRotationWhenRespawningOnGround = true;
    this->RespawnAdvise = false;
    this->RespawnOnTimer = false;
    this->GapFromUpDistance = 200.00f;
    this->HitStartGapRayDistance = 500.00f;
    this->HitEndGapRayDistance = 1500.00f;
    this->RespawnCollisionChannel = ECC_WorldStatic;
    this->IsOnGround = false;
    this->AllWheelsOnGround = false;
    this->WeatherWetPercentage = 0.00f;
    this->AsphaltTyrePercentage = 0.00f;
    this->AlphaWhenGhosted = false;
    this->bForceAlphaOnCollisionDisabled = false;
    this->useReplaySequence = false;
    this->UsePhysicsRiderPositionAsCameraTarget = false;
    this->bInReverseGear = false;
    this->bLockedGears = false;
    this->CheckWaterDepth = false;
    this->MassSpringCapsuleHalfHeight = 0.00f;
    this->MassSpringCapsuleRadius = 0.00f;
    this->bIsPlayerControlled = false;
    this->ImpactMaterial = NULL;
    this->bToggleClutch = true;
    this->DebugDrawComponent = CreateDefaultSubobject<UIgnitionVehicleDrawDebugComponent>(TEXT("DebugDrawComponent"));
    this->IsGhosted = false;
    this->GhostingTimer = -1.00f;
    this->LastSetGhostingTimer = -1.00f;
    this->NormalAlpha = 1.00f;
    this->GhostedAlpha = 0.50f;
    this->UnghostingTimer = 1.00f;
    this->bIsHumanVehicle = false;
    this->CollisionChannelToManageOnRespawn.AddDefaulted(1);
    this->CollisionCheckPositionOffsets.AddDefaulted(5);
    this->WheelDiffThreshold = 40.00f;
    this->EnableCheckRespawnFrontSlope = false;
    this->RemoteVehicleState = EVehicleState::None;
    this->LocalVehicleState = EVehicleState::None;
    this->OverlapComponent->SetupAttachment(RootComponent);
}

void AIgnitionVehiclePawn::UpdateCoveredDistance() {
}

void AIgnitionVehiclePawn::ShowVehicleHUD_Implementation() {
}

void AIgnitionVehiclePawn::ShowVehicleGauge_Implementation() {
}

void AIgnitionVehiclePawn::SetVehicleSuspensionSweepEnabled(bool InEnabled) {
}

void AIgnitionVehiclePawn::SetVehicleState(EVehicleState State) {
}

void AIgnitionVehiclePawn::SetVehicleSimulationEnabled(bool InEnabled) {
}

void AIgnitionVehiclePawn::SetVehicleActive(bool IsActive) {
}

void AIgnitionVehiclePawn::SetThrottleRange(FVector2D Throttle) {
}

void AIgnitionVehiclePawn::SetHandbrakeRange(FVector2D HandBrake) {
}

void AIgnitionVehiclePawn::SetGhostingEnabled_Implementation(bool bEnabled) {
}

void AIgnitionVehiclePawn::SetGameSpecificNeuralAIEntryPoint() {
}

void AIgnitionVehiclePawn::SetEnableCollisionWithObstacles_Implementation(bool Enabled) {
}

void AIgnitionVehiclePawn::SetEnableCollisionBetweenVehicles_Implementation(bool Enabled) {
}

void AIgnitionVehiclePawn::SetCoveredDistanceFromLastOilChange(float Distance) {
}

void AIgnitionVehiclePawn::SetCoveredDistance(float Distance) {
}

void AIgnitionVehiclePawn::SetClutchRange(FVector2D Clutch) {
}

void AIgnitionVehiclePawn::SetBrakeRange(FVector2D Brake) {
}

void AIgnitionVehiclePawn::SetAISpline(const UIgnitionSplineComponent* Spline, const UIgnitionSplineComponent* StartSpline) {
}

bool AIgnitionVehiclePawn::RespawnOnGround() {
    return false;
}

bool AIgnitionVehiclePawn::RespawnAtSplineOffset(float Offset, float SideOffset, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bAvoidCheckSlope, float AIOffset) {
    return false;
}

bool AIgnitionVehiclePawn::RespawnAtLocation(FVector Location, FRotator Rotation, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bScheduleRespawn) {
    return false;
}

void AIgnitionVehiclePawn::ResetInitialState_Implementation() {
}

void AIgnitionVehiclePawn::ResetCoveredDistance() {
}

void AIgnitionVehiclePawn::ResetAnimation() {
}

void AIgnitionVehiclePawn::Rep_RemoteVehicleState() {
}

void AIgnitionVehiclePawn::OnRespawn_Implementation() {
}

void AIgnitionVehiclePawn::OnRep_IsPlayerControlled() {
}

void AIgnitionVehiclePawn::OnChangeCamera(const FCameraProperties& CameraProperties) {
}

void AIgnitionVehiclePawn::MulticastResetInitialState_Implementation() {
}

bool AIgnitionVehiclePawn::IsVehicleActive() const {
    return false;
}

bool AIgnitionVehiclePawn::IsTimeToChangeOil() {
    return false;
}

bool AIgnitionVehiclePawn::IsHumanVehicle() const {
    return false;
}

void AIgnitionVehiclePawn::HideVehicleHUD_Implementation() {
}

void AIgnitionVehiclePawn::HideVehicleGauge_Implementation() {
}

FName AIgnitionVehiclePawn::GetVehicleKey() const {
    return NAME_None;
}

FName AIgnitionVehiclePawn::GetVehicleCategory() const {
    return NAME_None;
}

FText AIgnitionVehiclePawn::GetSpeedText() const {
    return FText::GetEmpty();
}

EVehicleState AIgnitionVehiclePawn::GetRemoteVehicleState() const {
    return EVehicleState::None;
}

FText AIgnitionVehiclePawn::GetGearText() const {
    return FText::GetEmpty();
}

FText AIgnitionVehiclePawn::GetEngineRPMText() const {
    return FText::GetEmpty();
}

UCurveNetworkFollower* AIgnitionVehiclePawn::GetCurveFollower() const {
    return NULL;
}

float AIgnitionVehiclePawn::GetCoveredDistanceFromLastOilChange() const {
    return 0.0f;
}

float AIgnitionVehiclePawn::GetCoveredDistance() const {
    return 0.0f;
}

USplineTracker* AIgnitionVehiclePawn::GetAISplineTracker() const {
    return NULL;
}

AIgnitionAIController* AIgnitionVehiclePawn::GetAIController() {
    return NULL;
}

void AIgnitionVehiclePawn::DowngradePerformanceOil() {
}

EVehicleState AIgnitionVehiclePawn::ConsumeLocalVehicleState() {
    return EVehicleState::None;
}

void AIgnitionVehiclePawn::ClientRespawn_Implementation(FRespawnLocation RespawnLocation, bool bCheckCollisionsWithVehicles, bool bShouldAdjustTransformOnTeleport) {
}

void AIgnitionVehiclePawn::ClearInput() {
}

void AIgnitionVehiclePawn::CalculateBoundingBox() {
}

void AIgnitionVehiclePawn::CacheVehicleDimensions(const TArray<FName>& BodyInstanceNames) {
}

void AIgnitionVehiclePawn::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionVehiclePawn, RespawnTimer);
    DOREPLIFETIME(AIgnitionVehiclePawn, AlphaWhenGhosted);
    DOREPLIFETIME(AIgnitionVehiclePawn, bForceAlphaOnCollisionDisabled);
    DOREPLIFETIME(AIgnitionVehiclePawn, bIsPlayerControlled);
    DOREPLIFETIME(AIgnitionVehiclePawn, CompetitorId);
    DOREPLIFETIME(AIgnitionVehiclePawn, bIsHumanVehicle);
    DOREPLIFETIME(AIgnitionVehiclePawn, RemoteVehicleState);
}


