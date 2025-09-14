#include "IgnitionFallCameraActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionCameraComponent -FallbackName=IgnitionCameraComponent

AIgnitionFallCameraActor::AIgnitionFallCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComponent"));
    this->Tags.AddDefaulted(1);
    this->CameraManagerRef = NULL;
    this->CurrentVehicleTarget = NULL;
    this->CurrentRiderTarget = NULL;
    this->TargetBikeInputHandler = NULL;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->FallCameraComponent = CreateDefaultSubobject<UIgnitionCameraComponent>(TEXT("FallCameraComponent"));
    this->UseUpVectorForCameraOffset = false;
    this->CheckFallStatusOnActivate = false;
    this->MinFov = 15.00f;
    this->MaxFov = 60.00f;
    this->AnimationDuration = 3.00f;
    this->TargetSizeOnScreen = 0.30f;
    this->GroundRayCastStartCheckDistance = 500.00f;
    this->GroundRayCastEndCheckDistance = -500.00f;
    this->GroundMinimumDistance = 30.00f;
    this->StartingPositionCollisionChannel = ECC_Camera;
    this->CurrentGameState = NULL;
    this->FallCameraComponent->SetupAttachment(RootComponent);
}

void AIgnitionFallCameraActor::OnBikeFallenEvent(UBikeInputHandler* InInputHandler) {
}

void AIgnitionFallCameraActor::DeactivateFallCamera() {
}

void AIgnitionFallCameraActor::BindFallCameraToVehicle(AActor* InTargetVehicle) {
}

void AIgnitionFallCameraActor::ActivateFallCamera() {
}


