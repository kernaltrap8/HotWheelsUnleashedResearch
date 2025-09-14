#include "IgnitionReplayPlayerActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=InputComponent -FallbackName=InputComponent
#include "IgnitionReplaySequenceActor.h"

AIgnitionReplayPlayerActor::AIgnitionReplayPlayerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputComponent = CreateDefaultSubobject<UInputComponent>(TEXT("ReplayPlayerInputComponent"));
    this->NextTargetSelectionMode = EReplayNextTargetSelectionMode::CompetitionOrder;
    this->ReplayPauseResumeAction = TEXT("ReplayPauseResume");
    this->ReplayStepBackwardAction = TEXT("ReplayStepBackward");
    this->ReplayStepForwardAction = TEXT("ReplayStepForward");
    this->ReplayRestartAction = TEXT("ReplayRestart");
    this->ReplayPreviousCameraTargetAction = TEXT("ReplayPreviousCameraTarget");
    this->ReplayNextCameraTargetAction = TEXT("ReplayNextCameraTarget");
    this->ReplayNextCameraAction = TEXT("ReplayNextCamera");
    this->ReplayPreviousCameraAction = TEXT("ReplayPreviousCamera");
    this->ReplayFreeCameraAction = TEXT("ReplayFreeCamera");
    this->ReplayPauseResumeKeyEvent = IE_Pressed;
    this->ReplayStepBackwardKeyEvent = IE_Pressed;
    this->ReplayStepForwardKeyEvent = IE_Pressed;
    this->ReplayRestartKeyEvent = IE_Pressed;
    this->ReplayPreviousCameraTargetKeyEvent = IE_Pressed;
    this->ReplayNextCameraTargetKeyEvent = IE_Pressed;
    this->ReplayNextCameraKeyEvent = IE_Pressed;
    this->ReplayFreeCameraKeyEvent = IE_Pressed;
    this->ReplayPreviousCameraKeyEvent = IE_Pressed;
    this->ReplaySequenceActorClass = AIgnitionReplaySequenceActor::StaticClass();
    this->ReplaySequenceActorTag = TEXT("ReplaySequenceActor");
    this->TVCamerasKey = TEXT("TVCameras");
    this->TimeStep = 5.00f;
    this->MinPlaySpeed = -2.00f;
    this->MaxPlaySpeed = 2.00f;
    this->PageSlideAxisValue = 1.00f;
    this->PageSpeedAxisValue = 1.00f;
    this->SlideAxisMultiplier = 100.00f;
    this->SpeedAxisMultiplier = 1.00f;
    this->ChangeTargetFadeAlphaFrom = 1.00f;
    this->ChangeTargetFadeAlphaTo = 0.00f;
    this->ChangeTargetFadeTime = 0.00f;
    this->CanChangeTarget = true;
    this->bShouldPlayGhosts = false;
    this->AreInputsEnabled = true;
    this->IsPreviousCameraEnabled = false;
    this->ResetAnimOnSwitchCamera = false;
    this->ReplaySequenceActorRef = NULL;
    this->CameraStateSwitcherRef = NULL;
    this->CurrentCompetitorIndex = 0;
    this->CurrentGameplayCompetition = NULL;
    this->CurrentCameraIndex = 0;
    this->CameraSwitchCurrentCameraIndex = 0;
    this->AreTVCamerasEnabled = false;
    this->IsUsingCameraSwitch = false;
    this->IsReplayPaused = false;
    this->IsPageBackwardPressed = false;
    this->IsPageForwardPressed = false;
    this->IsSliding = false;
}


