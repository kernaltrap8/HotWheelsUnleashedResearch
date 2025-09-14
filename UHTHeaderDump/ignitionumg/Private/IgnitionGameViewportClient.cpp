#include "IgnitionGameViewportClient.h"

UIgnitionGameViewportClient::UIgnitionGameViewportClient() {
    this->LayerTypeEnumInfo = NULL;
    this->CustomLayerConfigs.AddDefaulted(38);
    this->LoadingScreenUMGWidget = NULL;
    this->UseCustomStreamingPauseHandlers = false;
    this->EnableSlateAppWidgets3DHack = false;
    this->ClearNavigationHistoryOnLoading = true;
}


