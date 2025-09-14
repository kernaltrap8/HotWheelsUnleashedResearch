#include "PlayerSelectionControllerComponent.h"

UPlayerSelectionControllerComponent::UPlayerSelectionControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPlayerSelectionControllerComponent::ServerSetSelection_Implementation(const FCompetitorSelectionData& InCompetitorSelection) {
}
bool UPlayerSelectionControllerComponent::ServerSetSelection_Validate(const FCompetitorSelectionData& InCompetitorSelection) {
    return true;
}

void UPlayerSelectionControllerComponent::ServerSetRiderOnlySelection_Implementation(const FRiderCustomizationData& InRiderCustomizationData) {
}
bool UPlayerSelectionControllerComponent::ServerSetRiderOnlySelection_Validate(const FRiderCustomizationData& InRiderCustomizationData) {
    return true;
}


