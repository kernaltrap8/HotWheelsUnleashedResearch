#include "HUDCheckpointCounterWidget.h"

UHUDCheckpointCounterWidget::UHUDCheckpointCounterWidget() {
    this->TextCheckpointCurrentNum = NULL;
    this->TextCheckpointTotalNum = NULL;
}

void UHUDCheckpointCounterWidget::OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints) {
}

void UHUDCheckpointCounterWidget::OnCheckpointStatusRestore(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap) {
}


