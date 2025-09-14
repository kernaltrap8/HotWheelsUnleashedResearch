#include "IgnitionAntiTrollComponent.h"

UIgnitionAntiTrollComponent::UIgnitionAntiTrollComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bTrollWhenStationary = true;
    this->bTrollOnWrongWay = true;
    this->bTrollOnFacingWrongDirection = true;
    this->DelayTimer = 3.00f;
    this->MaxSpeedInKmh = 15.00f;
    this->PlayerPawn = NULL;
}

void UIgnitionAntiTrollComponent::Server_HandleTroll_Implementation(FName CompetitorId, const bool bTrolling) {
}
bool UIgnitionAntiTrollComponent::Server_HandleTroll_Validate(FName CompetitorId, const bool bTrolling) {
    return true;
}


