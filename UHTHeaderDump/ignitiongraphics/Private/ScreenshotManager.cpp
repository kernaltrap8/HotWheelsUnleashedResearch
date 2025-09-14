#include "ScreenshotManager.h"

AScreenshotManager::AScreenshotManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Action = EToolAction::Screenshot;
    this->AfterLoadDelay = 0.10f;
    this->LogToFile = true;
    this->LogToScreen = true;
    this->PlaceVehicleOnGround = false;
    this->EnableDistributedTickGroup = false;
    this->DataTable = NULL;
    this->ActorsDataTable = NULL;
    this->ActorFromDataTable = NULL;
    this->bAutoFitContent = true;
    this->bUseDataRowIdAsName = false;
    this->CaptureScene = false;
    this->MergeActors = true;
    this->SaveAlpha = true;
    this->AlphaWithArtifactsFix = false;
    this->UseBackground = false;
    this->RenderTargetGamma = 2.20f;
    this->InvertGammaOutput = true;
    this->ImagePath = TEXT("S:/Screenshots/");
    this->ImageWidth = 2048;
    this->ImageFormat = EFileType::PNG;
    this->EnableShadowPass = false;
    this->SeparateShadowPass = false;
    this->ThreasholdShadowPass = 0.08f;
    this->UseBackgroundFakeMaterial = NULL;
    this->ObjectsToHideForShadowPassTag = TEXT("NoScreenshot");
    this->EnablePlaceGroundWheelAligned = false;
    this->GroundMeshActorToAlign = NULL;
    this->EnableSaveTexture = false;
    this->IsPBRMask = false;
    this->SaveMovie = false;
    this->MoviePath = TEXT("S:/Screenshots/");
    this->SequencePlayer = NULL;
    this->LevelSequenceActor = NULL;
}

void AScreenshotManager::SortTestElements() {
}

void AScreenshotManager::LoadManufacturersData() {
}

void AScreenshotManager::EnableAllManufacturersData() {
}

void AScreenshotManager::EnableAllAssetTypesData() {
}

void AScreenshotManager::DisableAllManufacturersData() {
}

void AScreenshotManager::DisableAllAssetTypesData() {
}

void AScreenshotManager::ClearLoadedData() {
}


