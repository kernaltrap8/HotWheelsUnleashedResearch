#include "IgnitionBaseCameraManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent

AIgnitionBaseCameraManager::AIgnitionBaseCameraManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultModifiers.AddDefaulted(1);
    this->AudioListenerCollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("AudioListenerSphere"));
    this->OverridePostProcessWhenPaused = false;
}

void AIgnitionBaseCameraManager::RemoveOverride(AActor* InOverrideToRemove) {
}

void AIgnitionBaseCameraManager::OnViewTargetChanged_Implementation(AActor* InNewTarget) {
}

TArray<FName> AIgnitionBaseCameraManager::GetVisibilitySubset() {
    return TArray<FName>();
}

AIgnitionBaseCameraManager* AIgnitionBaseCameraManager::GetIgnitionPlayerCameraManager(UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

APhysicsVehiclePawn* AIgnitionBaseCameraManager::GetFramedVehicle() {
    return NULL;
}

AActor* AIgnitionBaseCameraManager::GetCurrentActiveOverride() {
    return NULL;
}

UIgnitionCameraComponent* AIgnitionBaseCameraManager::GetCameraByName(const FString& CameraName) {
    return NULL;
}

void AIgnitionBaseCameraManager::ClearViewTargetBlend() {
}

bool AIgnitionBaseCameraManager::CanBlendWithCurrentCamera() {
    return false;
}

void AIgnitionBaseCameraManager::Ansel_SessionStart() {
}

void AIgnitionBaseCameraManager::Ansel_SessionEnd() {
}

void AIgnitionBaseCameraManager::Ansel_MultiPartCaptureStart() {
}

void AIgnitionBaseCameraManager::Ansel_MultiPartCaptureEnd() {
}

void AIgnitionBaseCameraManager::AddOverride(AActor* InOverride, AActor* InViewTargetToReturn) {
}


