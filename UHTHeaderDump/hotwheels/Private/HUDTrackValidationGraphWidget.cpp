#include "HUDTrackValidationGraphWidget.h"

UHUDTrackValidationGraphWidget::UHUDTrackValidationGraphWidget() {
    this->ElementClass = NULL;
    this->Container = NULL;
    this->ResultItem = NULL;
}

void UHUDTrackValidationGraphWidget::OnCheckpointValidated(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints) {
}

void UHUDTrackValidationGraphWidget::OnCheckpointStatusRestored(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap) {
}


