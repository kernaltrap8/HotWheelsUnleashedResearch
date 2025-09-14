#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostData -FallbackName=IgnitionGhostData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "DownloadGhostsFsmState.generated.h"

class UCustomTrackRemoteDataManager;
class UDownloadGhostComponent;
class UGameLeaderboard;
class UGameLeaderboardRow;
class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UDownloadGhostsFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DownloadErrorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GhostChangedErrorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GhostNotPresentErrorId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomTrackRemoteDataManager* RemoteDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDownloadGhostComponent* DownloadGhostComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameLeaderboard* CurrentLeaderbaord;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UDownloadGhostsFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnPageRetrieved(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnDownloadGhostDataCompleted(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnBestGhostRowRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
    
};

