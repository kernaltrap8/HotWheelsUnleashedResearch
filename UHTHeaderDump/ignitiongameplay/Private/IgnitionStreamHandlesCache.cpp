#include "IgnitionStreamHandlesCache.h"
#include "Templates/SubclassOf.h"

UIgnitionStreamHandlesCache::UIgnitionStreamHandlesCache() {
    this->CacheSize = 5;
    this->MemoryThresholdMB = 2000;
}

bool UIgnitionStreamHandlesCache::LoadAsyncIgnitionVehicleClass(const TSubclassOf<AIgnitionVehiclePawn> VehiclePawnClass, const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FInignitionSimpleAsyncDelegate OnAssetLoaded) {
    return false;
}

void UIgnitionStreamHandlesCache::FlushCache() {
}

void UIgnitionStreamHandlesCache::ClearCache() {
}


