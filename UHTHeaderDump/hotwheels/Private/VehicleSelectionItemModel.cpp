#include "VehicleSelectionItemModel.h"

UVehicleSelectionItemModel::UVehicleSelectionItemModel() {
    this->bIsVehicleOwned = false;
    this->LiveryTexture = NULL;
}

TSoftObjectPtr<UTexture2D> UVehicleSelectionItemModel::GetSnapshotTexture() {
    return NULL;
}


