#include "GameGhostManagerComponent.h"

UGameGhostManagerComponent::UGameGhostManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TimeUploadComponent = NULL;
    this->GhostSaveDataManager = NULL;
    this->TimeAttackCompetition = NULL;
    this->InputComponent = NULL;
}

void UGameGhostManagerComponent::HandleTimeBeaten(UIgnitionGhostManagerComponent* InGhostManager, int32 InGhostIndex, bool InUpdated) {
}

void UGameGhostManagerComponent::ChangeGhostVisibility() {
}


