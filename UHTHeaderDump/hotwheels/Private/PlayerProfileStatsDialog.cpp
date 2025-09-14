#include "PlayerProfileStatsDialog.h"

UPlayerProfileStatsDialog::UPlayerProfileStatsDialog() {
    this->ButtonPageWidget = NULL;
    this->PlayerProfileWidget = NULL;
}

void UPlayerProfileStatsDialog::UpdateStatsUI_Implementation(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, const FString& PlayerName, const FName& InPlatformName) {
}


