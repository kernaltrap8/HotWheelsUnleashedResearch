#include "SaveReplay.h"

USaveReplay::USaveReplay(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Filename = TEXT("TestReplay");
    this->DoSave = true;
    this->CineCamera = true;
    this->KeyDistance = 10.00f;
}

void USaveReplay::StartSave() {
}

void USaveReplay::SetCameraPositionAndRotation(const FVector& Position, const FRotator& Rotator, const FVector& SplineReference) {
}

void USaveReplay::EndSave(int32 Lap) {
}


