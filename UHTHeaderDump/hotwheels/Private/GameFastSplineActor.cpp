#include "GameFastSplineActor.h"

AGameFastSplineActor::AGameFastSplineActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxTreeEntriesPerNode = 4;
    this->MaxTreeDepth = 8;
    this->TreeTolerance = 0.01f;
    this->MaxSplitExtent = 1000.00f;
    this->MaxSplitDepth = 6;
    this->CurveNetwork = NULL;
}

void AGameFastSplineActor::InitializeNetwork(const UCurveNetwork* InCurveNetwork) {
}


