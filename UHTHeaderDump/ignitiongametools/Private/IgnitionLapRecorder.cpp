#include "IgnitionLapRecorder.h"

AIgnitionLapRecorder::AIgnitionLapRecorder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bExportJson = false;
}

void AIgnitionLapRecorder::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 A, bool B) {
}


