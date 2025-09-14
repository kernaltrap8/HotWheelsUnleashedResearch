#include "TracksSelectionInputUIComponent.h"

UTracksSelectionInputUIComponent::UTracksSelectionInputUIComponent() {
    this->bOverrideCustomTrackSlotOnConfirm = false;
    this->bSendAnalytics = false;
    this->OverrideCustomTrackSlotDialogConfirmResponse = EIgnitionDialogResponse::Ok;
    this->ConfirmDialog = NULL;
}


