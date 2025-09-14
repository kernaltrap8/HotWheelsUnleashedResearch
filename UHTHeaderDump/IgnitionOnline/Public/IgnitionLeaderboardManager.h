#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MileNetFriendsMap -FallbackName=MileNetFriendsMap
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EIgnitionLeaderboardServiceResponse.h"
#include "LeaderboardEntry.h"
#include "IgnitionLeaderboardManager.generated.h"

class UIgnitionLeaderboardServiceManager;

UCLASS(Blueprintable, Config=Game)
class IGNITIONONLINE_API UIgnitionLeaderboardManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboardServiceManager* LeaderboardServiceManager;
    
public:
    UIgnitionLeaderboardManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnRecordUploaded(EIgnitionLeaderboardServiceResponse Response);
    
    UFUNCTION(BlueprintCallable)
    void OnGetLeaderboardData(EIgnitionLeaderboardServiceResponse Response, const TArray<FLeaderboardEntry>& LeaderboardData, int32 NumberOfRows);
    
    UFUNCTION(BlueprintCallable)
    void OnFriendsRetrieved(bool bSuccess, const FMileNetFriendsMap& Friends);
    
    UFUNCTION(BlueprintCallable)
    void OnAdditionalDataRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserDownloadedContent);
    
    UFUNCTION(BlueprintCallable)
    void OnAdditionalDataFromRanksRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedContent);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionLeaderboardServiceManager* GetLeaderboardServiceManager() const;
    
};

