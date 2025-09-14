#include "GameSpectatorActor.h"
#include "GameSpectatorCameraComponent.h"

AGameSpectatorActor::AGameSpectatorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HUDWidget = NULL;
    this->CameraComponent = CreateDefaultSubobject<UGameSpectatorCameraComponent>(TEXT("CameraComponent"));
    this->CameraIDDataTable = NULL;
}

void AGameSpectatorActor::HandlePlayerDisconnection(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}

void AGameSpectatorActor::HandleCompetitorStateChanged(AIgnitionVehiclePawn* VehiclePawn) {
}


