#include "VehicleFakeShadowComponent.h"

UVehicleFakeShadowComponent::UVehicleFakeShadowComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ContactShadowStaticMeshString = TEXT("ContactFakeShadowMesh");
    this->CalculateOnlyOnPlayer = true;
}


