#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EDLCState -FallbackName=EDLCState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "DLCDbData.h"
#include "Templates/SubclassOf.h"
#include "DLCManager.generated.h"

class APlayerController;
class UBPDownloadableContentDescriptor;
class UObject;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UDLCManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnProductsFetchFinished;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnNewProductInstalled;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBPDownloadableContentDescriptor*> DLCList_output;
    
public:
    UDLCManager();

    UFUNCTION(BlueprintCallable)
    void RefreshInstalledDLC();
    
    UFUNCTION(BlueprintCallable)
    void MountDLC(UBPDownloadableContentDescriptor* DLC);
    
    UFUNCTION(BlueprintCallable)
    bool IsDLCReleased(FName InDLCId);
    
    UFUNCTION(BlueprintCallable)
    bool Init(TSubclassOf<UBPDownloadableContentDescriptor> ObjectType);
    
    UFUNCTION(BlueprintCallable)
    FString GetReleasedOrInstalledDLCsQueryString();
    
    UFUNCTION(BlueprintCallable)
    FString GetReleasedDLCsQueryString();
    
    UFUNCTION(BlueprintCallable)
    FString GetInstalledDLCsQueryString();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TEnumAsByte<EDLCState::Type> GetDLCState(const UObject* WorldContextObject, const FString& DLCName);
    
    UFUNCTION(BlueprintCallable)
    TArray<UBPDownloadableContentDescriptor*> GetDLCList();
    
    UFUNCTION(BlueprintCallable)
    TArray<UBPDownloadableContentDescriptor*> GetDLCInState(TEnumAsByte<EDLCState::Type> DLCState);
    
    UFUNCTION(BlueprintCallable)
    FDLCDbData GetDLCDataFromDB(const FString& DLCId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FDLCDbData GetDLCData(UObject* WorldContextObject, const FString& DLCId);
    
    UFUNCTION(BlueprintCallable)
    bool FetchDLCsFromNetwork(APlayerController* pPlayerController, bool bFetchingOwned, bool bForceOperation);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreDLCsEnabled() const;
    
};

