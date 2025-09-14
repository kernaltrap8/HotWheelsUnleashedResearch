#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "BPUniqueNetId.h"
#include "EBPUserPrivileges.h"
#include "OnPrivilegeCheckCompleteDelegate.h"
#include "GetPrivilegeAsyncCall.generated.h"

class UGetPrivilegeAsyncCall;
class UObject;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UGetPrivilegeAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPrivilegeCheckComplete OnPrivilegeCheckComplete;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* WorldContextObject;
    
public:
    UGetPrivilegeAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UGetPrivilegeAsyncCall* CheckPrivilege(UObject* NewWorldContextObject, const FBPUniqueNetId& UserId, TEnumAsByte<EBPUserPrivileges::Type> Privilege);
    
};

