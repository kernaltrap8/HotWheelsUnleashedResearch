#include "GetPrivilegeAsyncCall.h"

UGetPrivilegeAsyncCall::UGetPrivilegeAsyncCall() {
    this->WorldContextObject = NULL;
}

UGetPrivilegeAsyncCall* UGetPrivilegeAsyncCall::CheckPrivilege(UObject* NewWorldContextObject, const FBPUniqueNetId& UserId, TEnumAsByte<EBPUserPrivileges::Type> Privilege) {
    return NULL;
}


