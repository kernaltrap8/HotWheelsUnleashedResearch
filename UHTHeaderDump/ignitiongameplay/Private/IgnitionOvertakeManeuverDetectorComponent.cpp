#include "IgnitionOvertakeManeuverDetectorComponent.h"

UIgnitionOvertakeManeuverDetectorComponent::UIgnitionOvertakeManeuverDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxOvertakeStreak = 3;
    this->MaxOvertakeStreakTime = 5.00f;
    this->PositionUpdateTime = 5.00f;
    this->ActivationDelayTime = 5.00f;
    this->ResultManagerRef = NULL;
    this->OwnerVehicle = NULL;
    this->CurrentGameState = NULL;
}


