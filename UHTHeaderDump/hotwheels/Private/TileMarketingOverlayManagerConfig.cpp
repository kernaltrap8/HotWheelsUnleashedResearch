#include "TileMarketingOverlayManagerConfig.h"

UTileMarketingOverlayManagerConfig::UTileMarketingOverlayManagerConfig() {
    this->TileMarketingOverlayClass = NULL;
    this->TileMarketingOverlayLayer = TEXT("TileMarketingOverlay");
    this->TileMarketingOverlayShowHideDelay = 0.50f;
    this->TileMarketingOverlayChangeTileIntervalSec = 15.00f;
    this->TileMarketingIniSection = TEXT("TileMarketing");
    this->TileMarketingIsEnabledIniVariableName = TEXT("IsTileMarketingEnabled");
    this->TileMarketingJSONFileIniVariableName = TEXT("TileMarketingJSONFileName");
    this->TexturesSizeX = 412;
    this->TexturesSizeY = 368;
    this->TexturesCompressionType = ETextureCompressionType::TC_PNG;
    this->ConnectionErrorDialogMessageId = TEXT("DIALOG-OL_COMMUNICATION-ERROR-CABLE-UNPLUGGED");
    this->ErrorDialogClass = NULL;
}


