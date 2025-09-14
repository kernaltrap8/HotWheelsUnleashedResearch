#include "PlayerProfileHybridStatsFsmState.h"

UPlayerProfileHybridStatsFsmState::UPlayerProfileHybridStatsFsmState() {
    this->BasementButtonId = TEXT("Basement");
    this->SharedContentButtonId = TEXT("SharedContent");
    this->SelectNavButton = TEXT("Select");
    this->ProfileOptionsNavButton = TEXT("ProfileOptions");
    this->GameSpecificProfileHandlerFsmStateBehavior = NULL;
    this->LocalProfileOptionsConfiguration = NULL;
}

void UPlayerProfileHybridStatsFsmState::OnStatsFetchRetryDialogClosed() {
}

void UPlayerProfileHybridStatsFsmState::OnStatsFetchErrorDialogClosed() {
}

void UPlayerProfileHybridStatsFsmState::OnStatsFetched(EProfileHandlerBehaviorError InStatus) {
}


