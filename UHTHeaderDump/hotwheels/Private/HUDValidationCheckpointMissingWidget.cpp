#include "HUDValidationCheckpointMissingWidget.h"

UHUDValidationCheckpointMissingWidget::UHUDValidationCheckpointMissingWidget() {
    this->MissingCheckpointMessageWidget = NULL;
    this->bIsSemaphorePage = false;
}


void UHUDValidationCheckpointMissingWidget::OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints) {
}


