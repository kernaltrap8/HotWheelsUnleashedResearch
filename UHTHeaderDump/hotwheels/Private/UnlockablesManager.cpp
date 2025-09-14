#include "UnlockablesManager.h"

UUnlockablesManager::UUnlockablesManager() {
    this->PlayerProfile = NULL;
}

void UUnlockablesManager::OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle) {
}

void UUnlockablesManager::OnTotalShopPurchasesCounterChanged() {
}

void UUnlockablesManager::OnGearsChanged(int32 Total, int32 Delta) {
}

void UUnlockablesManager::OnCoinsChanged(int32 Total, int32 Delta) {
}


