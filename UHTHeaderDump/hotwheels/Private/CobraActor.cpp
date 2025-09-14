#include "CobraActor.h"

ACobraActor::ACobraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeInCluster = false;
    this->Config = NULL;
    this->MovableMesh = NULL;
    this->EyeDynamicMaterial = NULL;
}


void ACobraActor::OnRaceInitalizationCompleted() {
}


