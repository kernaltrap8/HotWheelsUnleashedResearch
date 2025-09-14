#include "IdentityHandler.h"

UIdentityHandler::UIdentityHandler() {
}

void UIdentityHandler::SetUserAsActive(int32 UserNum, bool bActive) {
}

void UIdentityHandler::RemovePrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum) {
}

void UIdentityHandler::OnLocalPlayerRemoved(ULocalPlayer* RemovedLocalPlayer) {
}

void UIdentityHandler::OnLocalPlayerAdded(ULocalPlayer* AddedLocalPlayer) {
}

bool UIdentityHandler::IsUGCRestricted(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::IsSystemUpdateRequired(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::IsPatchRequired(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::IsChatRestricted(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::IsAgeRestricted(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::HasValidPrivilegeResult(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::HasPlatformMembership(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::HasOnlineRestricted(int32 LocalUserNum) {
    return false;
}

bool UIdentityHandler::HasCachedPrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum) const {
    return false;
}

void UIdentityHandler::GetLastPrivilegeResultByPrivilege(TEnumAsByte<EBPUserPrivileges::Type> UserPrivilege, int32& GetResult, int32 LocalUserNum) {
}

void UIdentityHandler::GetLastPrivilegeResult(int32& GetResult, int32 LocalUserNum) const {
}

TEnumAsByte<EBPLoginStatus::Type> UIdentityHandler::GetCachedLoginStatus(int32 LocalUserNum) {
    return EBPLoginStatus::NotLoggedIn;
}

bool UIdentityHandler::CanUserUseCrossPlayFeatures(int32 LocalUserNum) const {
    return false;
}

bool UIdentityHandler::CanUserAccessUGCFeatures(int32 LocalUserNum) const {
    return false;
}

bool UIdentityHandler::CanUseCrossPlayFeatures() const {
    return false;
}

bool UIdentityHandler::CanAccessUGCFeatures() const {
    return false;
}


