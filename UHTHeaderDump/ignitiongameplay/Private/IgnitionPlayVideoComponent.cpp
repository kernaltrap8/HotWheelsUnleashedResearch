#include "IgnitionPlayVideoComponent.h"

UIgnitionPlayVideoComponent::UIgnitionPlayVideoComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VideoTexture = NULL;
    this->MediaPlayer = NULL;
    this->LoopVideo = false;
    this->MaterialSlot = -1;
    this->DefaultTexture = NULL;
    this->DynamicMaterial = NULL;
    this->StaticMesh = NULL;
    this->DefaultMovieMedia = NULL;
    this->Owner = NULL;
    this->MovieMedia = NULL;
}

void UIgnitionPlayVideoComponent::SetWallVideo(UMediaSource* iMediaSource) {
}

void UIgnitionPlayVideoComponent::SetWallTexture(UTexture* iTexture, bool isDarkened) {
}

void UIgnitionPlayVideoComponent::RestartVideo() {
}

void UIgnitionPlayVideoComponent::PauseVideo() {
}

void UIgnitionPlayVideoComponent::MediaOpened(const FString& URL) {
}

void UIgnitionPlayVideoComponent::CloseVideo() {
}


