#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftClassPath -FallbackName=SoftClassPath
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
#include "BPUniqueNetId.h"
#include "DLCPriceInfo.h"
#include "ForcedDLCState.h"
#include "DLCManagerV2.generated.h"

class UDLCDescriptor;
class ULocalDLCInfoRetriever;

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API UDLCManagerV2 : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnProductsFetchFinished;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnNewProductInstalled;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDLCDescriptor*> DLCList;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftClassPath DLCInfoRetrieverClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULocalDLCInfoRetriever* LocalDLCInfoRetriever;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FForcedDLCState> DLCsToForceState;
    
public:
    UDLCManagerV2();

    UFUNCTION(BlueprintCallable)
    void OpenDLCStorePage(const FBPUniqueNetId& inUser, const UDLCDescriptor* inProductToShow);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDLCReleased(const FName& DLCId) const;
    
    UFUNCTION(BlueprintCallable)
    void GetReleasedDLCList(TArray<UDLCDescriptor*>& OutReleasedDLCList);
    
    UFUNCTION(BlueprintCallable)
    bool GetPriceInfo(const FName& DLCId, FDLCPriceInfo& PriceInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EDLCState::Type> GetDLCState(const FName& DLCId) const;
    
    UFUNCTION(BlueprintCallable)
    void GetDLCList(TArray<UDLCDescriptor*>& OutDLCList);
    
    UFUNCTION(BlueprintCallable)
    void GetDLCInStateList(TEnumAsByte<EDLCState::Type> DLCState, TArray<UDLCDescriptor*>& OutDLCInStateList);
    
    UFUNCTION(BlueprintCallable)
    int32 GetDLCInStateCount(TEnumAsByte<EDLCState::Type> DLCState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDLCDescriptor* GetDLCDescriptorByPlatformId(const FString& DLCPlatformId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDLCDescriptor* GetDLCDescriptorById(const FName& DLCId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreDLCsEnabled() const;
    
};

