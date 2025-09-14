#include "ReplayCineCameraActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionCineCameraComponent -FallbackName=IgnitionCineCameraComponent

AReplayCineCameraActor::AReplayCineCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UIgnitionCineCameraComponent>(TEXT("CameraComponent"))) {
    this->DontInterpolateRollDuringFollowVehicle = false;
    this->DontInterpolatePitchDuringFollowVehicle = false;
    this->DontInterpolateYawDuringFollowVehicle = false;
    this->FollowVehicle = 0.00f;
    this->AdaptiveFOV = 0.00f;
    this->FOVFactor = 0.50f;
    this->Orbit = false;
    this->OrbitOnVehiclePlane = false;
    this->OrbitDistance = 1000.00f;
    this->OrbitTilt = 0.00f;
    this->OrbitRotation = 0.00f;
    this->MinFov = 1.00f;
    this->MaxFov = 150.00f;
    this->AvoidFollowVehicleDiscontinuity = false;
    const FProperty* p_CameraComponent = GetClass()->FindPropertyByName("CameraComponent");
    (*p_CameraComponent->ContainerPtrToValuePtr<UCameraComponent*>(this))->SetupAttachment(RootComponent);
}

void AReplayCineCameraActor::UseVehicleCamera(const bool NewUseVehicleCamera) {
}

void AReplayCineCameraActor::SetVehiclePawn(AIgnitionVehiclePawn* VehiclePawn) {
}

void AReplayCineCameraActor::SetTarget(AActor* Target) {
}


