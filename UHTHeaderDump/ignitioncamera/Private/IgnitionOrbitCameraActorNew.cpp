#include "IgnitionOrbitCameraActorNew.h"
#include "IgnitionCameraComponent.h"

AIgnitionOrbitCameraActorNew::AIgnitionOrbitCameraActorNew(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UIgnitionCameraComponent>(TEXT("CameraComponent"))) {
    this->OrbitCameraTarget = NULL;
    this->bUseAutoAdaptiveFOV = true;
    this->InheritPositionFromTarget = true;
    this->InheritYawRotationFromTarget = true;
    this->InheritPitchRotationFromTarget = true;
    this->InheritRollRotationFromTarget = true;
    this->bUseAbsoluteCoordinate = false;
    this->ZoomEnabled = true;
    this->MaxZoomInDegDelta = 10.00f;
    this->MaxZoomOutDegDelta = 10.00f;
    this->TimeToReturnToFrame = 3.00f;
    this->MaxTimeStep = -1.00f;
    this->AutoReturnToFrameIfIdle = false;
    this->CollisionSphereRadius = -1.00f;
    this->SweepChannel = ECC_WorldStatic;
    this->OverlapChannel = ECC_WorldStatic;
    this->InputGiven = false;
    this->HasReachedKeyFrame = false;
    this->HasReachedKeyFrameTolerance = 0.10f;
    this->bRestoreZoom = true;
    this->bTestOverlap = false;
    this->OverlapSphereRadius = 50.00f;
    this->OffSetMaxTries = 5;
    this->bDebugDrawTargetPoint = false;
    this->bDbgDrawOrbitCameraPositionAndRadius = false;
    this->bDbgPrintOrbitCameraCollidingActor = false;
    this->bDbgDrawOrbitCameraCollidersOnHit = false;
    this->bReachStartingPosition = false;
    const FProperty* p_CameraComponent = GetClass()->FindPropertyByName("CameraComponent");
    (*p_CameraComponent->ContainerPtrToValuePtr<UCameraComponent*>(this))->SetupAttachment(RootComponent);
}

void AIgnitionOrbitCameraActorNew::SetOrbitCameraTarget(AActor* InOrbitCameraTarget) {
}

void AIgnitionOrbitCameraActorNew::ResetToCurrentKeyFrame(bool InForceKeyFrame) {
}

void AIgnitionOrbitCameraActorNew::MoveToKeyFrame(const FName& InKeyFrameId, bool InForceKeyFrame) {
}

void AIgnitionOrbitCameraActorNew::MoveToDefaultKeyFrame(bool InForceKeyFrame) {
}

UIgnitionCameraComponent* AIgnitionOrbitCameraActorNew::GetOrbitCameraComponent() const {
    return NULL;
}


