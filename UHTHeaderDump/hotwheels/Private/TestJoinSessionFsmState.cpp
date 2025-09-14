#include "TestJoinSessionFsmState.h"

UTestJoinSessionFsmState::UTestJoinSessionFsmState() {
    this->PageClass = NULL;
    this->TimeoutInSeconds = 30.00f;
    this->NavbarAction = TEXT("NavBar");
    this->CancelSearchParameter = TEXT("Back");
}

void UTestJoinSessionFsmState::HandleJoinSessionSuccess() {
}

void UTestJoinSessionFsmState::HandleJoinSessionFailure() {
}

void UTestJoinSessionFsmState::HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Results) {
}

void UTestJoinSessionFsmState::HandleFindSessionsFailure() {
}


