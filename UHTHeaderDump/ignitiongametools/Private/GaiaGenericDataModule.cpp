#include "GaiaGenericDataModule.h"
#include "IgnitionLapRecorder.h"

UGaiaGenericDataModule::UGaiaGenericDataModule() {
    this->LapRecorderClass = AIgnitionLapRecorder::StaticClass();
}


