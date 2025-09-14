#include "IgnitionSpringArmCameraBehavior.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=ECameraBehaviorApplyGroup -FallbackName=ECameraBehaviorApplyGroup

UIgnitionSpringArmCameraBehavior::UIgnitionSpringArmCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EBeforeGetCameraView;
    this->VerticalCameraLagSpeed = 0.00f;
    this->EnableVerticalLagLimit = false;
    this->VerticalLagLimit = 0.00f;
    this->MinimumGroundDistance = 30.00f;
    this->CheckGroundDistance = 100.00f;
    this->LagOnInterestFactor = 0.00f;
    this->bUseFramedVehicle = false;
    this->EnableSteerEffect = false;
    this->EnableSteerEffectWhenFlying = false;
    this->EnableSteerEffectWhenScrubbing = false;
    this->VelocityDirectionFactor = 0.00f;
    this->LookRotatorLag = 5.00f;
    this->TargetArmLength = 300.00f;
    this->ProbeSize = 12.00f;
    this->ProbeChannel = ECC_Camera;
    this->bDoCollisionTest = true;
    this->bUsePawnControlRotation = false;
    this->bInheritPitch = true;
    this->bInheritYaw = true;
    this->bInheritRoll = true;
    this->bEnableCameraLag = false;
    this->bEnableCameraRotationLag = false;
    this->bUseCameraLagSubstepping = true;
    this->bDrawDebugLagMarkers = false;
    this->CameraLagSpeed = 10.00f;
    this->CameraRotationLagSpeed = 10.00f;
    this->CameraLagMaxTimeStep = 0.02f;
    this->CameraLagMaxDistance = 0.00f;
    this->LagCooldownTimeAfterCameraOrTargetSelect = 0.10f;
}

void UIgnitionSpringArmCameraBehavior::ResetArmLocation() {
}


