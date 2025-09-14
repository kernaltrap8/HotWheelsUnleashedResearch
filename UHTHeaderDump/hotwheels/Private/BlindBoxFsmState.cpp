#include "BlindBoxFsmState.h"

UBlindBoxFsmState::UBlindBoxFsmState() {
    this->SceneManagerMode = EGameMenuSceneManagerMode::Idle;
    this->PageClass = NULL;
    this->SelectButtonId = TEXT("Select");
    this->BackButtonId = TEXT("Back");
    this->BackTransition = TEXT("Back");
    this->PurchaseBoxTransition = TEXT("PurchaseBox");
    this->OpenBoxTransition = TEXT("OpenBox");
    this->bIgnoreAvailableBoxesAmount = false;
    this->UIPlayerController = NULL;
    this->Page = NULL;
    this->MenuSceneManager = NULL;
}

void UBlindBoxFsmState::OnPurchaseActionRequested(int32 InBoxAmount) {
}

void UBlindBoxFsmState::OnOpenBoxRequested() {
}

void UBlindBoxFsmState::OnNavBarInteraction(const FName& ButtonId) {
}

void UBlindBoxFsmState::OnBoxToPurchaseAmountChanged(int32 InBoxAmount) {
}


