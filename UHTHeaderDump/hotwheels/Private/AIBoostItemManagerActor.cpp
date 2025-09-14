#include "AIBoostItemManagerActor.h"

AAIBoostItemManagerActor::AAIBoostItemManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Step = 200.00f;
    this->MinCurvaturR = 15000.00f;
    this->BoostStepLength = 75;
}

void AAIBoostItemManagerActor::DrawDebugBoostPoints() const {
}


