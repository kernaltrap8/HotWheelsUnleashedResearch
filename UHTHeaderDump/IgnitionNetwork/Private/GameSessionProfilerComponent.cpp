#include "GameSessionProfilerComponent.h"

UGameSessionProfilerComponent::UGameSessionProfilerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Profilers.AddDefaulted(1);
}


