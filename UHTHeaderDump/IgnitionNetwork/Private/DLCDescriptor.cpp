#include "DLCDescriptor.h"

UDLCDescriptor::UDLCDescriptor() {
}

void UDLCDescriptor::UpdateState(TEnumAsByte<EDLCState::Type> InState) {
}

void UDLCDescriptor::SetReleased(bool InIsReleased) {
}

void UDLCDescriptor::SetPlatformId(const FString& InPlatformId) {
}

void UDLCDescriptor::SetJoinRequestBitMaskOffset(int32 InJoinRequestBitMaskOffset) {
}

void UDLCDescriptor::SetId(FName InId) {
}

void UDLCDescriptor::SetAffectsMultiplayer(bool InAffectsMultiplayer) {
}

bool UDLCDescriptor::IsValid() const {
    return false;
}

bool UDLCDescriptor::IsReleased() const {
    return false;
}

TEnumAsByte<EDLCState::Type> UDLCDescriptor::GetState() const {
    return EDLCState::NotOwned;
}

FString UDLCDescriptor::GetPlatformID() const {
    return TEXT("");
}

int32 UDLCDescriptor::GetJoinRequestBitMaskOffset() const {
    return 0;
}

FName UDLCDescriptor::GetId() const {
    return NAME_None;
}

bool UDLCDescriptor::AffectsMultiplayer() const {
    return false;
}


