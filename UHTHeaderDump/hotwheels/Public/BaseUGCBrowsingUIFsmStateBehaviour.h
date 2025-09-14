#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
#include "GameSpecificUIFsmStateBehaviour.h"
#include "SimpleUILayerConfig.h"
#include "BaseUGCBrowsingUIFsmStateBehaviour.generated.h"

class APlayerController;
class UIgnitionDialog;
class UIgnitionOverlay;
class UItemModel;
class UItemModelsFilterUIComponent;
class UUGCBaseRemoteDataManager;
class UUGCBrowsingDataSourceUIComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBaseUGCBrowsingUIFsmStateBehaviour : public UGameSpecificUIFsmStateBehaviour {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUGCBrowsingDataSourceUIComponent* DataSourceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemModelsFilterUIComponent* FiltersComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetFiltersOnCategoryChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BrowseQueryPageSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BrowsePagesStoringLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ScrolledItemsBeforeGarbageCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ConnectionLostErrorDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ConnectionLostTransition;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionOverlay* PleaseWaitOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* PlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSimpleUILayerConfig OverlayConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> AllModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> DisabledModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUGCBaseRemoteDataManager* RemoteGameDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* CurrentCategoryItemModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> ScrolledItemsAfterLastCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* LostConnectionDialog;
    
public:
    UBaseUGCBrowsingUIFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnSelectionDomainEnded(bool bInTryingToSelectNext);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection);
    
    UFUNCTION(BlueprintCallable)
    void OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetFilesContentReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    
    UFUNCTION(BlueprintCallable)
    void OnFiltersChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnFavoriteItemsChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
    
    UFUNCTION(BlueprintCallable)
    void OnCategorySelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection);
    
    UFUNCTION(BlueprintCallable)
    void OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId);
    
    UFUNCTION(BlueprintCallable)
    void OnBlockedUsersRetrieved(const TArray<FString>& InBlockedUserIDs);
    
};

