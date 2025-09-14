#include "GaiaManager.h"

UGaiaManager::UGaiaManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TimeOutTimer = 3600.00f;
    this->DefaultOptions = TEXT("?gaiaconfig=Default?rendering=enable?speedup=disable");
}

void UGaiaManager::Timeout() {
}

void UGaiaManager::OnEndLap(AIgnitionVehiclePawn* VehiclePawn, int32 Lap, bool bValidLap) {
}


