#include "ProjectionEditorFsmHelper.h"

AProjectionEditorFsmHelper::AProjectionEditorFsmHelper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

FVehicleMaterialToAreaAvailabilityRow AProjectionEditorFsmHelper::GetCurrentCarAreaAvailabilityRow() const {
    return FVehicleMaterialToAreaAvailabilityRow{};
}


