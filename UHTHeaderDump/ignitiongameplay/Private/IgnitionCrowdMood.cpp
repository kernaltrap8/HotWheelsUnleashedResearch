#include "IgnitionCrowdMood.h"

UIgnitionCrowdMood::UIgnitionCrowdMood(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->ExcitementInterpolationSpeed = 1.00f;
    this->ReactionInterpolationSpeed = 1.00f;
    this->BaseExcitementStart = 0.00f;
    this->BaseExcitementEnd = 1.00f;
    this->BaseExcitementLinearity = 2.00f;
    this->Excitement = 0.00f;
    this->Reaction = 0.00f;
    this->MinTimeInAirToTriggerEvent = 1.00f;
    this->SpeedThresholdForIdle = 2.00f;
    this->MinTimeInIdleToTriggerEvent = 5.00f;
    this->UseDeprecatedCrowdLogic = true;
    this->AudioExcitementParameter = NULL;
    this->AudioReactionParameter = NULL;
}

void UIgnitionCrowdMood::Reset() {
}

bool UIgnitionCrowdMood::IsRaceStarted() {
    return false;
}


