#include "BPDownloadableContentDescriptor.h"

UBPDownloadableContentDescriptor::UBPDownloadableContentDescriptor() {
}


TEnumAsByte<EDLCState::Type> UBPDownloadableContentDescriptor::GetState() const {
    return EDLCState::NotOwned;
}

void UBPDownloadableContentDescriptor::GetProperty(const FString& InJsonName, UBPVariant* oValue) {
}

FString UBPDownloadableContentDescriptor::GetPlatformID() const {
    return TEXT("");
}

FString UBPDownloadableContentDescriptor::GetId() const {
    return TEXT("");
}

void UBPDownloadableContentDescriptor::GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue) {
}


