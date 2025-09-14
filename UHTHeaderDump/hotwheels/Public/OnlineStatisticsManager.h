#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EIgnitionStatisticsServiceResponse -FallbackName=EIgnitionStatisticsServiceResponse
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "OnlineStatisticsManagerResponseDelegateDelegate.h"
#include "OnlineStatisticsManager.generated.h"

class UIgnitionStatisticsServiceManager;
class UOnlineStatsConfiguration;

UCLASS(Blueprintable)
class HOTWHEELS_API UOnlineStatisticsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnlineStatisticsManagerResponseDelegate OnOnlineStatisticsManagerDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ServerSyncEnabled;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionStatisticsServiceManager* StatisticsServiceManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOnlineStatsConfiguration* StatsConfiguration;
    
public:
    UOnlineStatisticsManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnGetProfileResponse(EIgnitionStatisticsServiceResponse Response, const FString& UserId, const FString& ProfileJson);
    
    UFUNCTION(BlueprintCallable)
    void OnEventResponse(EIgnitionStatisticsServiceResponse Response);
    
};

