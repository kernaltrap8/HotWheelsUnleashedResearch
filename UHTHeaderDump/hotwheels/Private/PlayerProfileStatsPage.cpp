#include "PlayerProfileStatsPage.h"

UPlayerProfileStatsPage::UPlayerProfileStatsPage() {
    this->ButtonPageWidget = NULL;
    this->PlayerProfileWidget = NULL;
}

void UPlayerProfileStatsPage::UpdateStatsUI_Implementation(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, const FString& PlayerName, const FName& InPlatformName, bool bShowUGCStats) {
}


