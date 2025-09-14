#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "Templates/SubclassOf.h"
#include "DLCStoreContainerFSMState.generated.h"

class UDLCStoreManager;
class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCStoreContainerFSMState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinSecondsWaiting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OpenDefaultTabLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackNoDLCLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GoToDetailsLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GoToSeasonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NoDLCDialogMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* WaitDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> NotAvailableDLCDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCStoreManager* DLCStoreManager;
    
public:
    UDLCStoreContainerFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateDLCInstalled();
    
    UFUNCTION(BlueprintCallable)
    void OnTSSReadEnded(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnMilenetDataDownloadCompleted(bool bWasSuccessfull);
    
    UFUNCTION(BlueprintCallable)
    void FetchDLCs();
    
    UFUNCTION(BlueprintCallable)
    void DLCFetchFinished();
    
    UFUNCTION(BlueprintCallable)
    void AppUnConstrained();
    
};

