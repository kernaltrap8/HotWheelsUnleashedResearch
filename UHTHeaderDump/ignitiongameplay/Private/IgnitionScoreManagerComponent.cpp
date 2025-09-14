#include "IgnitionScoreManagerComponent.h"
#include "Templates/SubclassOf.h"

UIgnitionScoreManagerComponent::UIgnitionScoreManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TotalScore = 0.00f;
}

UIgnitionScoreCalculator* UIgnitionScoreManagerComponent::GetScoreCalculatorByType(TSubclassOf<UIgnitionScoreCalculator> Class) {
    return NULL;
}

void UIgnitionScoreManagerComponent::AddScore(UIgnitionScoreCalculator* InSender) {
}


