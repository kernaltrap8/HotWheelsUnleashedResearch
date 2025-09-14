#include "RainSimulationRaceActivatorComponent.h"

URainSimulationRaceActivatorComponent::URainSimulationRaceActivatorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bActivateOnStartRace = true;
    this->bTogglePostProcess = false;
}


