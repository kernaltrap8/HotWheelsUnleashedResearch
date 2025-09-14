#include "OnlineStatisticsManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionStatisticsServiceManager -FallbackName=IgnitionStatisticsServiceManager
#include "OnlineStatsConfiguration.h"

UOnlineStatisticsManager::UOnlineStatisticsManager() {
    this->ServerSyncEnabled = true;
    this->StatisticsServiceManager = CreateDefaultSubobject<UIgnitionStatisticsServiceManager>(TEXT("StatisticsServiceManager"));
    this->StatsConfiguration = CreateDefaultSubobject<UOnlineStatsConfiguration>(TEXT("StatsConfiguration"));
}

void UOnlineStatisticsManager::OnGetProfileResponse(EIgnitionStatisticsServiceResponse Response, const FString& UserId, const FString& ProfileJson) {
}

void UOnlineStatisticsManager::OnEventResponse(EIgnitionStatisticsServiceResponse Response) {
}


