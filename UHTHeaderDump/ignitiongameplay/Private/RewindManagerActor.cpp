#include "RewindManagerActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=InputComponent -FallbackName=InputComponent

ARewindManagerActor::ARewindManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputComponent = CreateDefaultSubobject<UInputComponent>(TEXT("RewindInputComponent"));
    this->RewindActivateAction = TEXT("RewindActivate");
    this->RewindConfirmAction = TEXT("RewindConfirm");
    this->RewindCancelAction = TEXT("RewindCancel");
    this->RewindSlideBackwardAxis = TEXT("RewindSlideBackward");
    this->RewindSlideForwardAxis = TEXT("RewindSlideForward");
    this->InputAxisDeadZone = 0.10f;
    this->InputAxisMultiplier = 1.00f;
    this->TigerEffectSFXEvent = NULL;
    this->TigerLogicSFXParameterName = TEXT("TigerLogic");
    this->ModeLogicSFXParameterName = TEXT("ModeLogic");
    this->ModeLogicSFXThreshold = 0.01f;
    this->bUseAllReplayTime = false;
    this->MaxRewindTime = 20.00f;
    this->WaitingToBeReadyTime = 5.00f;
    this->SlowMotionOutTime = 2.00f;
    this->CurrentRewindState = ERewindState::EReady;
    this->CurrentRewindTime = 20.00f;
    this->CurrentSlowMotionOutTime = 0.00f;
    this->OriginalReplayTime = 0.00f;
    this->DeltaReplayTime = 0.00f;
    this->CurrentWaitingToBeReadyTime = 0.00f;
    this->InputGiven = false;
    this->RewindSfxComponent = NULL;
}

void ARewindManagerActor::ResetRewind_Implementation() {
}

void ARewindManagerActor::PauseRegistration(bool bPaused) {
}

void ARewindManagerActor::OnSlowMotionOutEnded_Implementation() {
}

void ARewindManagerActor::OnRewindWaitingToBeReady_Implementation(float DeltaTime) {
}

void ARewindManagerActor::OnRewindUserControlled_Implementation(float DeltaTime) {
}

void ARewindManagerActor::OnRewindReady_Implementation(float DeltaTime) {
}

void ARewindManagerActor::OnRewindExitingSlowMotion_Implementation(float DeltaTime) {
}

void ARewindManagerActor::OnRewindExiting_Implementation(float DeltaTime) {
}

void ARewindManagerActor::OnRewindEntering_Implementation(float DeltaTime) {
}

bool ARewindManagerActor::IsRewindOptionEnabled_Implementation() {
    return false;
}

void ARewindManagerActor::GoToRewind() {
}

void ARewindManagerActor::ExitFromRewind() {
}

void ARewindManagerActor::EnableRewindChecked_Implementation(ERewindState InEnabledRewindState) {
}

void ARewindManagerActor::CancelRewind() {
}


