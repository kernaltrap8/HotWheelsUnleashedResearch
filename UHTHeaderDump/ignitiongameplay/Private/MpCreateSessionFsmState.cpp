#include "MpCreateSessionFsmState.h"

UMpCreateSessionFsmState::UMpCreateSessionFsmState() {
    this->BackgroundPageType = NULL;
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->ErrorTable = NULL;
}

void UMpCreateSessionFsmState::SetPublic(bool IsPublic) {
}

void UMpCreateSessionFsmState::SetPassword(const FString& Password) {
}

void UMpCreateSessionFsmState::HandleCreateSessionSuccess() {
}

void UMpCreateSessionFsmState::HandleCreateSessionFailure(const FName& SourceSubsystem) {
}

FIgnitionErrorDialogData UMpCreateSessionFsmState::GetErrorDialogData_Implementation(const FName& Error) {
    return FIgnitionErrorDialogData{};
}

FString UMpCreateSessionFsmState::GetAdditionalLevelOptions_Implementation() {
    return TEXT("");
}


