#include "SnapshotFunctionLibrary.h"

USnapshotFunctionLibrary::USnapshotFunctionLibrary() {
}

FString USnapshotFunctionLibrary::GetSceneCaptureComponentTag(const AActor* InCamera) {
    return TEXT("");
}

FString USnapshotFunctionLibrary::GetSceneCapture2DComponentTag(USceneCaptureComponent2D* InComponent) {
    return TEXT("");
}

UTexture2D* USnapshotFunctionLibrary::CaptureSnapshot(const AActor* InCamera, int32 Width, int32 Height) {
    return NULL;
}


