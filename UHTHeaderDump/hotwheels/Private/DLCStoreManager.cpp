#include "DLCStoreManager.h"

UDLCStoreManager::UDLCStoreManager() {
}

void UDLCStoreManager::SetVehicleKeyForPreview(const FName VehicleKey) {
}

void UDLCStoreManager::SetCurrentSelectedTab(const FName InTabId) {
}

void UDLCStoreManager::SetCurrentSelectedSeasonReward(const FName InSeasonRewardId) {
}

void UDLCStoreManager::SetCurrentSelectedProduct(const FName ProductId) {
}

void UDLCStoreManager::SetCurrentSelectedDetail(const FName InDetailId) {
}

void UDLCStoreManager::OnTFSEnumerateCompleted(bool i_bWasSuccessful, const FString& ErrorString) {
}

void UDLCStoreManager::OnReadFileComplete(bool InOperationCompleted, const FString& InFilename) {
}

FName UDLCStoreManager::GetVehicleKeyForPreview() const {
    return NAME_None;
}

FName UDLCStoreManager::GetCurrentSelectedTab() const {
    return NAME_None;
}

FName UDLCStoreManager::GetCurrentSelectedSeasonReward() const {
    return NAME_None;
}

FName UDLCStoreManager::GetCurrentSelectedProduct() const {
    return NAME_None;
}

FName UDLCStoreManager::GetCurrentSelectedDetail() const {
    return NAME_None;
}

UDLCStoreManager* UDLCStoreManager::Get(const UObject* WorldContextObject) {
    return NULL;
}

void UDLCStoreManager::ClearVehicleKeyForPreview() {
}

void UDLCStoreManager::ClearCurrentSelectedSeasonReward() {
}

void UDLCStoreManager::ClearCurrentSelectedDetail() {
}

void UDLCStoreManager::CleanSelections() {
}


