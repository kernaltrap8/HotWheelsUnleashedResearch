#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftObjectPath -FallbackName=SoftObjectPath
#include "EIgnitionLeaderboardManagerResponse.h"
#include "IgnitionLeaderboard.h"
#include "IgnitionLeaderboardQueryInfo.h"
#include "IgnitionMileNetLeaderboard.generated.h"

class UIgnitionLeaderboardManager;

UCLASS(Blueprintable, Config=Engine)
class IGNITIONONLINE_API UIgnitionMileNetLeaderboard : public UIgnitionLeaderboard {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLeaderboardQueryInfo Info;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftObjectPath LeaderboardTablePath;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboardManager* LeaderboardManager;
    
public:
    UIgnitionMileNetLeaderboard();

private:
    UFUNCTION()
    void OnRecordUploaded(EIgnitionLeaderboardManagerResponse Response);
    
protected:
    UFUNCTION()
    void OnLeaderboardRetrieved(EIgnitionLeaderboardManagerResponse Response);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnAdditionalDataFromRanksDownloaded(bool bSuccess, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedData);
    
    UFUNCTION(BlueprintCallable)
    void OnAdditionalDataDownloaded(bool bSuccess, const TArray<FString>& UserDownloadedData);
    
};

