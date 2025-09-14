#include "IgnitionFreeCameraActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionCameraComponent -FallbackName=IgnitionCameraComponent

AIgnitionFreeCameraActor::AIgnitionFreeCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Tags.AddDefaulted(1);
    this->SphereCollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("SphereCollisionComponent"));
    this->IgnitionCameraComponent = CreateDefaultSubobject<UIgnitionCameraComponent>(TEXT("IgnitionCameraComponent"));
    this->OverrideInitialPostProcess = false;
    this->MinFov = 10.00f;
    this->MaxFov = 70.00f;
    this->MinMovementSpeed = 0.10f;
    this->MaxMovementSpeed = 1.00f;
    this->MinRotationSpeed = 0.10f;
    this->MaxRotationSpeed = 1.00f;
    this->MinDistanceFromTarget = 200.00f;
    this->MaxDistanceFromTarget = 600.00f;
    this->MaxHeightFromTarget = 300.00f;
    this->MinHeightFromTarget = -50.00f;
    this->EnableDistanceCheck = false;
    this->EnableRelativeCameraRotation = false;
    this->AutoPossessIfViewTarget = true;
    this->EnableCameraInput = true;
    this->bResolveCollisionsHeuristically = true;
    this->bUseSplineBordersCheck = false;
    this->TargetType = EFreeCameraTargetType::EVehicle;
    this->LocationType = EFreeCameraLocationType::ELastCameraLocation;
    this->RotationType = EFreeCameraRotationType::ELastCameraRotation;
    this->ForcePlayerAsTarget = false;
    this->EnableExtraCollisionsCheck = false;
    this->EnableObstrcuctionsCheck = false;
    this->SpawningCollisionChecksOffset = 10.00f;
    this->ActorClassToIgnore = NULL;
    this->bCheckCollisionsByChannel = false;
    this->CollisionsCheckChannel = ECC_Camera;
    this->CollisionByChannelSphereRadius = 50.00f;
    this->InitialLocationSetupType = EFreeCameraInitialLocationType::ENone;
    this->InitialRotationSetupType = EFreeCameraInitialRotationType::ELastCameraRotation;
    this->InitialOffsetSetupType = EFreeCameraInitialOffsetType::EMediumDistance;
    this->OriginalControllerPawn = NULL;
    this->OriginalPlayerController = NULL;
    this->TargetActor = NULL;
    this->IgnitionCameraComponent->SetupAttachment(SphereCollisionComponent);
}


