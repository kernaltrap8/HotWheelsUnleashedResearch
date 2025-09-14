#include "MXGateConstrainVehicleElement.h"
#include "Net/UnrealNetwork.h"

UMXGateConstrainVehicleElement::UMXGateConstrainVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("MXGateConstrainVehicleElement");
    this->TimeScale = 1.00f;
    this->IsConstrainVehicle = false;
    this->CurrentBlockPenaltyTime = 0.00f;
}

void UMXGateConstrainVehicleElement::SetPenaltyTime(float PenaltyTime) {
}

void UMXGateConstrainVehicleElement::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMXGateConstrainVehicleElement, IsConstrainVehicle);
    DOREPLIFETIME(UMXGateConstrainVehicleElement, CurrentBlockPenaltyTime);
}


