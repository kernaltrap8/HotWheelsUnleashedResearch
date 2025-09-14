#include "GameAnimatedModulesBase.h"

AGameAnimatedModulesBase::AGameAnimatedModulesBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Curve = NULL;
}

void AGameAnimatedModulesBase::OnUninitRaceEvent() {
}

void AGameAnimatedModulesBase::OnSetupRaceEvent() {
}

void AGameAnimatedModulesBase::OnRaceRestartEvent() {
}

void AGameAnimatedModulesBase::OnRaceInitalizationCompleted() {
}

void AGameAnimatedModulesBase::OnInitRaceEvent() {
}

void AGameAnimatedModulesBase::OnGenericSetupRaceEvent() {
}

void AGameAnimatedModulesBase::OnGenericRestartEvent() {
}


