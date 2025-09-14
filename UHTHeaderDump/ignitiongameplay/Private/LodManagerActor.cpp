#include "LodManagerActor.h"

ALodManagerActor::ALodManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->BehindCameraDistanceTolerance = 0.00f;
}

void ALodManagerActor::SetVehicles(const TArray<AIgnitionVehiclePawn*>& VEHICLES) {
}

void ALodManagerActor::SetQualitySlot(int32 QualityLevel, int32 MaxNumVehicles) {
}

int32 ALodManagerActor::GetQualitySlotMaxNumVehicles(int32 QualityLevel) const {
    return 0;
}

int32 ALodManagerActor::GetNumQualitySlots() const {
    return 0;
}

void ALodManagerActor::EnableQualityManagement(UObject* WorldContextObject, bool bEnable, int32 NumDelayedFrames) {
}

void ALodManagerActor::ClearVehicles() {
}

void ALodManagerActor::AddUniqueVehicle(AIgnitionVehiclePawn* Vehicle) {
}


