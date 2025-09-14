#include "SnapshotManager.h"

ASnapshotManager::ASnapshotManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

UTexture2D* ASnapshotManager::GetSnapshotTexture(const FName& InSnapshotName) {
    return NULL;
}

TMap<FName, UTexture2D*> ASnapshotManager::GetSnapshots() {
    return TMap<FName, UTexture2D*>();
}

void ASnapshotManager::CaptureSnapshotByTag(const FName InCameraTag) {
}

void ASnapshotManager::CaptureSnapshot(const AActor* InCamera, int32 Width, int32 Height) {
}

void ASnapshotManager::CaptureMultipleSnapshotsByTag(const TArray<FName>& InCameraTags) {
}

void ASnapshotManager::CaptureMultipleSnapshots(const TArray<AActor*>& InCameras) {
}


