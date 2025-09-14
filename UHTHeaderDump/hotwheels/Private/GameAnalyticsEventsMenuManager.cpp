#include "GameAnalyticsEventsMenuManager.h"

UGameAnalyticsEventsMenuManager::UGameAnalyticsEventsMenuManager() {
}

void UGameAnalyticsEventsMenuManager::OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle) {
}

void UGameAnalyticsEventsMenuManager::OnVehicleSold(const FName& VehicleKey, int32 RarityIndex, int32 Delta) {
}

void UGameAnalyticsEventsMenuManager::OnVehicleDismantled(const FName& VehicleKey, int32 RarityIndex, int32 Delta) {
}

void UGameAnalyticsEventsMenuManager::OnTrackPurchased(const FName& TrackKey) {
}

void UGameAnalyticsEventsMenuManager::OnTimeShopVehiclePurchased(const FName& VehicleKey, int32 RarityIndex) {
}

void UGameAnalyticsEventsMenuManager::OnGearsChanged(int32 Total, int32 Delta) {
}

void UGameAnalyticsEventsMenuManager::OnBlindBoxOpened(const FName& VehicleKey, int32 RarityIndex) {
}

void UGameAnalyticsEventsMenuManager::OnBlindBoxesPurchased(EBlindBoxAcquisitionMethod AcquisitionMethod, int32 Delta) {
}


