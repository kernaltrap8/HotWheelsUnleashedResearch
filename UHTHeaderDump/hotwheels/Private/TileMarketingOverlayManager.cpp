#include "TileMarketingOverlayManager.h"

UTileMarketingOverlayManager::UTileMarketingOverlayManager() {
    this->TileMarketingOverlay = NULL;
    this->TileMarketingInfoDataTable = NULL;
    this->ErrorDialog = NULL;
    this->TextureDownloadHelper = NULL;
}

void UTileMarketingOverlayManager::RemovePlayGoLimitations() {
}

void UTileMarketingOverlayManager::OnTexturesDownloadCompleted() {
}

void UTileMarketingOverlayManager::OnJSONFileDownloadCompleted(bool bWasSuccessful, const FString& Filename) {
}

void UTileMarketingOverlayManager::OnCultureChanged() {
}

void UTileMarketingOverlayManager::OnConnectionStatusChanged(const FString& ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus) {
}


