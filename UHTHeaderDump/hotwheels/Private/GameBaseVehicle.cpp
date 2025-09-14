#include "GameBaseVehicle.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BillboardComponent -FallbackName=BillboardComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=TuningComponent -FallbackName=TuningComponent
#include "GameAntiTrollComponent.h"
#include "GameAutomaticRespawnComponent.h"
#include "GameManualRespawnComponent.h"
#include "GameVehicleDirtComponent.h"
#include "GameVehicleRaceStatsComponent.h"
#include "PowerUpTuningHelperComponent.h"
#include "RacelineHUD.h"
#include "RespawnCoordinatorComponent.h"
#include "SpiderVehicleComponent.h"
#include "VehicleBoostHUDLogicComponent.h"
#include "VehicleChargedStartingGridComponent.h"
#include "VehicleCheckpointComponent.h"
#include "VehicleRespawnPointComponent.h"
#include "VehicleTimedStartingGridComponent.h"

AGameBaseVehicle::AGameBaseVehicle(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SplineTracker = NULL;
    this->AISplineTracker = NULL;
    this->CollisionChannelToManageOnRespawn.AddDefaulted(1);
    this->CollisionCheckPositionOffsets.AddDefaulted(5);
    this->TuningComponent = CreateDefaultSubobject<UTuningComponent>(TEXT("TuningComponent"));
    this->CheckpointComponent = CreateDefaultSubobject<UVehicleCheckpointComponent>(TEXT("CheckpointComponent"));
    this->VParticlesSpawnerComponent = NULL;
    this->RespawnCoordinatorComponent = CreateDefaultSubobject<URespawnCoordinatorComponent>(TEXT("RespawnManagerComponent"));
    this->AutomaticRespawnComponent = CreateDefaultSubobject<UGameAutomaticRespawnComponent>(TEXT("AutomaticRespawnComponent"));
    this->ManualRespawnComponent = CreateDefaultSubobject<UGameManualRespawnComponent>(TEXT("ManualRespawnComponent"));
    this->SpiderVehicleComponent = CreateDefaultSubobject<USpiderVehicleComponent>(TEXT("SpiderVehicleComponent"));
    this->RespawnPointComponent = CreateDefaultSubobject<UVehicleRespawnPointComponent>(TEXT("RespawnPointComponent"));
    this->TimedStartingGridComponent = CreateDefaultSubobject<UVehicleTimedStartingGridComponent>(TEXT("TimedStartingGridComponent"));
    this->ChargedStartingGridComponent = CreateDefaultSubobject<UVehicleChargedStartingGridComponent>(TEXT("ChargedStartingGridComponent"));
    this->BoostHUDLogicComponent = CreateDefaultSubobject<UVehicleBoostHUDLogicComponent>(TEXT("BoostHUDLogicComponent"));
    this->CurveFollower = NULL;
    this->LapCurveFollower = NULL;
    this->BoostElem = NULL;
    this->GravityChangerElem = NULL;
    this->StartingGridShakeElem = NULL;
    this->VehicleRaceStatsComponent = CreateDefaultSubobject<UGameVehicleRaceStatsComponent>(TEXT("VehicleRaceStatsComponent"));
    this->GameDirtComponent = CreateDefaultSubobject<UGameVehicleDirtComponent>(TEXT("GameDirtComponent"));
    this->PowerUpElem = NULL;
    this->CatchphraseComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("CatchphraseComponent"));
    this->PowerUpTuningHelperComponent = CreateDefaultSubobject<UPowerUpTuningHelperComponent>(TEXT("PowerUpTuningHelperComponent"));
    this->AntiTrollComponent = CreateDefaultSubobject<UGameAntiTrollComponent>(TEXT("GameAntiTrollComponent"));
    this->EnableRespawn = false;
    this->MaxCurveDistance = 0.00f;
    this->TrackPhysicalMaterial = NULL;
    this->RacelineHUDUsesCOM = false;
    this->CurveFollowerClass = NULL;
    this->bEnableBoostDestructible = false;
    this->RefPointMode = ESplineTrackRefPointMode::MeshFront;
    this->VehicleHUDRef = NULL;
    this->bIsFacingWrongWayDirection = false;
    this->WrongWayCosAngleTreshold = -0.50f;
    this->bRestoreBoostOnRespawn = false;
    this->RacelineHUD = CreateDefaultSubobject<URacelineHUD>(TEXT("RacelineHUD"));
    this->BasePhysicsDataAsset = NULL;
    this->AIPhysicsDataAssetOverride = NULL;
    this->CatchphraseComponent->SetupAttachment(RootComponent);
    this->SpiderVehicleComponent->SetupAttachment(RootComponent);
}

void AGameBaseVehicle::UpdateCurveFollower(float DeltaTime) {
}

void AGameBaseVehicle::TickNative(float DeltaTime) {
}

void AGameBaseVehicle::SetupVehicleForCutscene(bool IsInCutscene) {
}

void AGameBaseVehicle::SetThrottleInput2(float AxisValue) {
}

void AGameBaseVehicle::SetThrottleInput1(float AxisValue) {
}

void AGameBaseVehicle::Server_LapStarted_Implementation(int32 Lap) {
}
bool AGameBaseVehicle::Server_LapStarted_Validate(int32 Lap) {
    return true;
}

void AGameBaseVehicle::Server_LapFinished_Implementation(int32 Lap) {
}
bool AGameBaseVehicle::Server_LapFinished_Validate(int32 Lap) {
    return true;
}

void AGameBaseVehicle::Server_CheckpointStatusRestore_Implementation(int32 CheckpointIdx, int32 Lap) {
}
bool AGameBaseVehicle::Server_CheckpointStatusRestore_Validate(int32 CheckpointIdx, int32 Lap) {
    return true;
}

void AGameBaseVehicle::Server_CheckpointPassed_Implementation(int32 CheckpointIdx) {
}
bool AGameBaseVehicle::Server_CheckpointPassed_Validate(int32 CheckpointIdx) {
    return true;
}

void AGameBaseVehicle::Server_BackTrackLap_Implementation(int32 Lap) {
}
bool AGameBaseVehicle::Server_BackTrackLap_Validate(int32 Lap) {
    return true;
}

void AGameBaseVehicle::RespawnRequested(float BoostFuelGained, bool bForce) {
}

void AGameBaseVehicle::PerformRespawn(float BoostFuelGained) {
}


void AGameBaseVehicle::MulticastResetPowerupActivation_Implementation(FName Name) {
}

void AGameBaseVehicle::MulticastIncreasePowerupActivationWithExtParams_Implementation(FName Name, const FVehiclePowerUpExtActivateParams& InParams) {
}

void AGameBaseVehicle::MulticastIncreasePowerupActivation_Implementation(FName Name) {
}

void AGameBaseVehicle::MulticastDecreasePowerupActivation_Implementation(FName Name) {
}

void AGameBaseVehicle::MulticastBumpExternalActivationTimerWithExtParams_Implementation(FName Name, float Time, const FVehiclePowerUpExtActivateParams& InParams) {
}

void AGameBaseVehicle::MulticastBumpExternalActivationTimer_Implementation(FName Name, float Time) {
}

void AGameBaseVehicle::LapStarted(int32 Lap) {
}

void AGameBaseVehicle::LapFinished(int32 Lap) {
}

void AGameBaseVehicle::InitVehicle() {
}

void AGameBaseVehicle::InitCurveFollower() {
}

void AGameBaseVehicle::CurveNetworkChanged(ATrackEditor* Editor) {
}

void AGameBaseVehicle::ClientPushSuspendRespawn_Implementation() {
}

void AGameBaseVehicle::ClientPopSuspendRespawn_Implementation() {
}

void AGameBaseVehicle::CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap) {
}

void AGameBaseVehicle::CheckpointPassed(int32 CheckpointIdx) {
}

void AGameBaseVehicle::BacktrackLap(int32 Lap) {
}


