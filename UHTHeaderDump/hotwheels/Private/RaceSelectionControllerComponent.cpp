#include "RaceSelectionControllerComponent.h"

URaceSelectionControllerComponent::URaceSelectionControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void URaceSelectionControllerComponent::ServerSetTracks_Implementation(const TArray<FRaceTrack>& InTracks) {
}
bool URaceSelectionControllerComponent::ServerSetTracks_Validate(const TArray<FRaceTrack>& InTracks) {
    return true;
}

void URaceSelectionControllerComponent::ServerSetTrack_Implementation(const FRaceTrack& InTrack) {
}
bool URaceSelectionControllerComponent::ServerSetTrack_Validate(const FRaceTrack& InTrack) {
    return true;
}

void URaceSelectionControllerComponent::ServerSetSelection_Implementation(const FRaceSelectionData& InSelection) {
}
bool URaceSelectionControllerComponent::ServerSetSelection_Validate(const FRaceSelectionData& InSelection) {
    return true;
}

void URaceSelectionControllerComponent::ServerSetEventType_Implementation(const EEventType EventType) {
}
bool URaceSelectionControllerComponent::ServerSetEventType_Validate(const EEventType EventType) {
    return true;
}

void URaceSelectionControllerComponent::ServerAddTrack_Implementation(const FRaceTrack& InTrack) {
}
bool URaceSelectionControllerComponent::ServerAddTrack_Validate(const FRaceTrack& InTrack) {
    return true;
}


