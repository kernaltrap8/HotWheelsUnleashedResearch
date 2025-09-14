#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BPLoginCompleteDelegate.h"
#include "EBPLoginStatus.h"
#include "EBPUserPrivileges.h"
#include "LocalPlayerProfileChangedDelegate.h"
#include "OnPrivilegeCheckCompleteDelegate.h"
#include "UserLoginStateChangeDelegate.h"
#include "UserLoginStatusChangeDelegate.h"
#include "IdentityHandler.generated.h"

class ULocalPlayer;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UIdentityHandler : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUserLoginStateChange PlayerLogginEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUserLoginStatusChange PlayerStatusEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPLoginComplete LoginCompleteEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPrivilegeCheckComplete OnPrivilegeCheckComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLocalPlayerProfileChanged OnLocalPlayerProfileChanged;
    
    UIdentityHandler();

    UFUNCTION(BlueprintCallable)
    void SetUserAsActive(int32 UserNum, bool bActive);
    
    UFUNCTION(BlueprintCallable)
    void RemovePrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnLocalPlayerRemoved(ULocalPlayer* RemovedLocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    void OnLocalPlayerAdded(ULocalPlayer* AddedLocalPlayer);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsUGCRestricted(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool IsSystemUpdateRequired(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool IsPatchRequired(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool IsChatRestricted(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool IsAgeRestricted(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool HasValidPrivilegeResult(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool HasPlatformMembership(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    bool HasOnlineRestricted(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasCachedPrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum) const;
    
    UFUNCTION(BlueprintCallable)
    void GetLastPrivilegeResultByPrivilege(TEnumAsByte<EBPUserPrivileges::Type> UserPrivilege, int32& GetResult, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLastPrivilegeResult(int32& GetResult, int32 LocalUserNum) const;
    
    UFUNCTION(BlueprintCallable)
    TEnumAsByte<EBPLoginStatus::Type> GetCachedLoginStatus(int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUserUseCrossPlayFeatures(int32 LocalUserNum) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUserAccessUGCFeatures(int32 LocalUserNum) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUseCrossPlayFeatures() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanAccessUGCFeatures() const;
    
};

