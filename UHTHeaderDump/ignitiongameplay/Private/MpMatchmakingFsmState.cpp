#include "MpMatchmakingFsmState.h"

UMpMatchmakingFsmState::UMpMatchmakingFsmState() {
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->ErrorTable = NULL;
    this->CancelMatchmakingAction = TEXT("Cancel");
    this->CancelTransition = TEXT("Back");
    this->FailureTransition = TEXT("Failure");
    this->bStartMatchmakingOnEnter = false;
    this->bDisablePleaseWait = false;
}

void UMpMatchmakingFsmState::OnMatchmakingAvailable_Implementation() {
}

void UMpMatchmakingFsmState::OnCancelAvailable_Implementation() {
}

void UMpMatchmakingFsmState::Matchmake() {
}

void UMpMatchmakingFsmState::HandleMatchmakingSuccess(bool bIsHost, FName SessionName) {
}

void UMpMatchmakingFsmState::HandleMatchmakingFailure(const FName& SourceSubsystem) {
}

void UMpMatchmakingFsmState::HandleMatchmakingCancelSuccess() {
}

void UMpMatchmakingFsmState::HandleMatchmakingCancelFailure() {
}

void UMpMatchmakingFsmState::HandleHostMatchmakingSuccess_Implementation(const FName& SessionName) {
}

void UMpMatchmakingFsmState::HandleClientMatchmakingSuccess_Implementation(const FName& SessionName) {
}

FIgnitionErrorDialogData UMpMatchmakingFsmState::GetErrorDialogData_Implementation(const FName& Error) {
    return FIgnitionErrorDialogData{};
}

FString UMpMatchmakingFsmState::GetAdditionalLevelOptions_Implementation() {
    return TEXT("");
}

void UMpMatchmakingFsmState::AbortMatchmake() {
}


