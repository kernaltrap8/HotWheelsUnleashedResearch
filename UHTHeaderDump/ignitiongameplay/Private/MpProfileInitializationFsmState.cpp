#include "MpProfileInitializationFsmState.h"

UMpProfileInitializationFsmState::UMpProfileInitializationFsmState() {
    this->bShowBackgroundPage = true;
    this->bShowErrors = true;
    this->bMustLoginToMilestoneServices = false;
    this->bUsePolicyErrorTransition = false;
    this->bForcePairingWithServices = false;
    this->bForcePolicyRequest = false;
    this->BackgroundPageType = NULL;
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->ErrorTable = NULL;
    this->PrivilegeToCheck.AddDefaulted(1);
    this->bCheckChatPrivilege = true;
    this->bForceLoginToPlatformServices = false;
    this->bSkipTUSDownload = false;
    this->bAutoDisableOperationsOnError = false;
    this->LoginDuration = 90.00f;
    this->SwitchLoginDuration = 420.00f;
    this->GenericLoginErrorID = TEXT("DIALOG_OL_GENERIC_LOGIN_ERROR");
    this->PolicyLinkValue = TEXT("OL_MILESTONE-PRIVACY-LINK");
    this->PolicyDialogID = TEXT("DIALOG-OL_MILESTONE-PRIVACY-DISCLAIMER_PARAM");
    this->PolicyErrorDialogID = TEXT("POLICY_ERROR");
    this->PolicyDownloadErrorDialogID = TEXT("POLICY_DOWNLOAD_ERROR");
    this->PolicyChangedDialogID = TEXT("DIALOG-OL_MILESTONE-PRIVACY-CHANGED_PARAM");
    this->PolicyRefusedGuardDialogID = TEXT("DIALOG-OL_MILESTONE-EULA-PRIVACY-REFUSED_PARAM");
    this->GameTitleArgumentID = TEXT("GAME-NAME_PARAM");
    this->PolicyArgumentID = TEXT("PRIVACY-POLICY_PARAM");
    this->LoginAction = TEXT("Login");
    this->LoginTimeoutParameter = TEXT("Timeout");
    this->CancelLoginParameter = TEXT("Cancel");
    this->LocalUserNum = 0;
    this->localPlayerIndex = 0;
}

void UMpProfileInitializationFsmState::HandleTUSDownloadSuccess() {
}

void UMpProfileInitializationFsmState::HandleTUSDownloadFailure() {
}

void UMpProfileInitializationFsmState::HandlePrivilegeChecked(const int32& PrivilegeResult) {
}

void UMpProfileInitializationFsmState::HandleLoginTimeout() {
}

void UMpProfileInitializationFsmState::HandleLoginSuccess() {
}

void UMpProfileInitializationFsmState::HandleLoginFailure() {
}

void UMpProfileInitializationFsmState::HandleAppUnconstrained() {
}

void UMpProfileInitializationFsmState::HandleAppConstrained() {
}

FIgnitionErrorDialogData UMpProfileInitializationFsmState::GetErrorDialogData_Implementation(const FName& Error) {
    return FIgnitionErrorDialogData{};
}

void UMpProfileInitializationFsmState::CancelLogin() {
}


