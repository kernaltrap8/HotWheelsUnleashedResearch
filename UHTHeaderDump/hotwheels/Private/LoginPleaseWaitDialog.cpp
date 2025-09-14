#include "LoginPleaseWaitDialog.h"

ULoginPleaseWaitDialog::ULoginPleaseWaitDialog() {
    this->TimeoutAction = TEXT("Login");
    this->TimeoutParameter = TEXT("Timeout");
    this->LoginCancelAction = TEXT("Login");
    this->LoginCancelParameter = TEXT("Cancel");
}

void ULoginPleaseWaitDialog::OnAction(const APlayerController* PlayerController, const FString& Action, const FString& Parameter) {
}

void ULoginPleaseWaitDialog::HandleLoginTimeout_Implementation() {
}


