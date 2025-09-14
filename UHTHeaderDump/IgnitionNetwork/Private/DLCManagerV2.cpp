#include "DLCManagerV2.h"

UDLCManagerV2::UDLCManagerV2() {
    this->LocalDLCInfoRetriever = NULL;
}

void UDLCManagerV2::OpenDLCStorePage(const FBPUniqueNetId& inUser, const UDLCDescriptor* inProductToShow) {
}

bool UDLCManagerV2::IsDLCReleased(const FName& DLCId) const {
    return false;
}

void UDLCManagerV2::GetReleasedDLCList(TArray<UDLCDescriptor*>& OutReleasedDLCList) {
}

bool UDLCManagerV2::GetPriceInfo(const FName& DLCId, FDLCPriceInfo& PriceInfo) {
    return false;
}

TEnumAsByte<EDLCState::Type> UDLCManagerV2::GetDLCState(const FName& DLCId) const {
    return EDLCState::NotOwned;
}

void UDLCManagerV2::GetDLCList(TArray<UDLCDescriptor*>& OutDLCList) {
}

void UDLCManagerV2::GetDLCInStateList(TEnumAsByte<EDLCState::Type> DLCState, TArray<UDLCDescriptor*>& OutDLCInStateList) {
}

int32 UDLCManagerV2::GetDLCInStateCount(TEnumAsByte<EDLCState::Type> DLCState) {
    return 0;
}

UDLCDescriptor* UDLCManagerV2::GetDLCDescriptorByPlatformId(const FString& DLCPlatformId) const {
    return NULL;
}

UDLCDescriptor* UDLCManagerV2::GetDLCDescriptorById(const FName& DLCId) const {
    return NULL;
}

bool UDLCManagerV2::AreDLCsEnabled() const {
    return false;
}


