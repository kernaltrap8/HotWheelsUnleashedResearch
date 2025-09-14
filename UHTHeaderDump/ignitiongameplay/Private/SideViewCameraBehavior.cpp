#include "SideViewCameraBehavior.h"

USideViewCameraBehavior::USideViewCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->YawMultiplier = 1.00f;
    this->YawAccuracy = 1.00f;
    this->LookRightAxisName = TEXT("LookRight");
    this->LookUpAxisName = TEXT("LookUp");
    this->LookBackActionName = TEXT("LookBack");
    this->InputDeadzone = 0.00f;
    this->RotateAroundWorldUp = true;
    this->RotateAroundVehicleUp = false;
    this->HandleLookBack = false;
    this->HandleLookBackInReplay = true;
    this->HandleLookBackInPause = true;
    this->UseAABBCenterForCollisionSphere = false;
    this->IgnoreCollisionWithVehicles = true;
    this->DoCollisionCheck = true;
    this->bFreezeDuringPause = false;
    this->CollisionCameraHeight = 0.00f;
    this->CollisionCameraInterest = 100.00f;
    this->UseVehicleUpVectorForCollisionInterest = false;
    this->CollisionSphereRadius = 12.00f;
    this->OverrideAudioListener = false;
    this->ListenerDistance = 0.00f;
    this->DebugDrawListenerPosition = false;
    this->InputComponent = NULL;
    this->CameraStatesSwitcherRef = NULL;
}


