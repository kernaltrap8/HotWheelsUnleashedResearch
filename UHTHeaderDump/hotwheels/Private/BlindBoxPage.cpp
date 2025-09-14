#include "BlindBoxPage.h"

UBlindBoxPage::UBlindBoxPage() {
    this->PurchaseBoxButton = NULL;
    this->OpenBoxButton = NULL;
    this->BlindBoxButtonsPanel = NULL;
    this->BlindBoxOwnedParam = TEXT("PARAM");
    this->BlindBoxOwnedTextId = TEXT("BLIND-BOX_OWNED");
    this->PurchaseFailedAudioEvent = TEXT("Locked");
}

void UBlindBoxPage::SetOpenBoxButtonLocked(bool bIsLocked) {
}

void UBlindBoxPage::SetMinBoxAmount(int32 InMinValue) {
}

void UBlindBoxPage::SetMaxBoxAmount(int32 InMaxValue) {
}


void UBlindBoxPage::OnPurchaseSucceded_Implementation() {
}

void UBlindBoxPage::OnPurchaseFailed_Implementation() {
}

void UBlindBoxPage::OnPurchaseButtonClicked(UIgnitionButtonUserWidget* Widget) {
}

void UBlindBoxPage::OnOwnedBoxAmountChanged_Implementation(int32 InNum) {
}

void UBlindBoxPage::OnOpenButtonClicked(UIgnitionButtonUserWidget* Widget) {
}


void UBlindBoxPage::OnBoxAmountChangedInButton(int32 InNewBoxAmount) {
}

UNumericSelectionButtonWidget* UBlindBoxPage::GetPurchaseBoxButton() {
    return NULL;
}

UGameSpecificButtonUserWidget* UBlindBoxPage::GetOpenBoxButton() {
    return NULL;
}


