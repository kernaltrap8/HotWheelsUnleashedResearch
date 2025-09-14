#include "MpErrorFsmState.h"

UMpErrorFsmState::UMpErrorFsmState() {
    this->BackgroundPageType = NULL;
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->ErrorTable = NULL;
    this->bIgnorePendingLeaveIfOffline = false;
}

FName UMpErrorFsmState::MapNetworkErrorToError_Implementation(TEnumAsByte<ENetworkFailure::Type> NetworkError) const {
    return NAME_None;
}

FName UMpErrorFsmState::MapLoginErrorToError_Implementation(TEnumAsByte<ELoginRefusedIgnitionCaused::Type> LoginRefusedError) const {
    return NAME_None;
}

FIgnitionErrorDialogData UMpErrorFsmState::MapEntryPointToCustomError_Implementation(const FName& EntryPoint) const {
    return FIgnitionErrorDialogData{};
}


