#include "GameVehicleDirtComponent.h"

UGameVehicleDirtComponent::UGameVehicleDirtComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinTravelDistance = 1.20f;
    this->MaxTravelDistance = 6.50f;
    this->MaterialParameterName = TEXT("Imperfection - GameMultiplier");
    this->GameVehicle = NULL;
}


