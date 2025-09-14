#include "DLCManager.h"
#include "Templates/SubclassOf.h"

UDLCManager::UDLCManager() {
}

void UDLCManager::RefreshInstalledDLC() {
}

void UDLCManager::MountDLC(UBPDownloadableContentDescriptor* DLC) {
}

bool UDLCManager::IsDLCReleased(FName InDLCId) {
    return false;
}

bool UDLCManager::Init(TSubclassOf<UBPDownloadableContentDescriptor> ObjectType) {
    return false;
}

FString UDLCManager::GetReleasedOrInstalledDLCsQueryString() {
    return TEXT("");
}

FString UDLCManager::GetReleasedDLCsQueryString() {
    return TEXT("");
}

FString UDLCManager::GetInstalledDLCsQueryString() {
    return TEXT("");
}

TEnumAsByte<EDLCState::Type> UDLCManager::GetDLCState(const UObject* WorldContextObject, const FString& DLCName) {
    return EDLCState::NotOwned;
}

TArray<UBPDownloadableContentDescriptor*> UDLCManager::GetDLCList() {
    return TArray<UBPDownloadableContentDescriptor*>();
}

TArray<UBPDownloadableContentDescriptor*> UDLCManager::GetDLCInState(TEnumAsByte<EDLCState::Type> DLCState) {
    return TArray<UBPDownloadableContentDescriptor*>();
}

FDLCDbData UDLCManager::GetDLCDataFromDB(const FString& DLCId) {
    return FDLCDbData{};
}

FDLCDbData UDLCManager::GetDLCData(UObject* WorldContextObject, const FString& DLCId) {
    return FDLCDbData{};
}

bool UDLCManager::FetchDLCsFromNetwork(APlayerController* pPlayerController, bool bFetchingOwned, bool bForceOperation) {
    return false;
}

bool UDLCManager::AreDLCsEnabled() const {
    return false;
}


