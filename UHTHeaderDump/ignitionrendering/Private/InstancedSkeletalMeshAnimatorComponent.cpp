#include "InstancedSkeletalMeshAnimatorComponent.h"

UInstancedSkeletalMeshAnimatorComponent::UInstancedSkeletalMeshAnimatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bVisible = false;
    this->bVisibleInReflectionCaptures = false;
    this->CastShadow = false;
    this->bUseBoundsFromMasterPoseComponent = true;
    this->bDisableMorphTarget = true;
    this->bPerBoneMotionBlur = false;
    this->bComponentUseFixedSkelBounds = true;
    this->KinematicBonesUpdateType = EKinematicBonesUpdateToPhysics::SkipAllBones;
    this->bDisableClothSimulation = true;
    this->bForceDisableCachedBoundsRecomputing = true;
    this->StaticMesh = NULL;
    this->DelayAfterAnimationEnd = 0.00f;
    this->RandomDelayAfterAnimationEnd = 0.00f;
    this->MaxVehicleSpeedKMH = 0.00f;
    this->TickInterval = -1.00f;
    this->TickInEvenFrames = true;
    this->TickInOddFrames = true;
}


