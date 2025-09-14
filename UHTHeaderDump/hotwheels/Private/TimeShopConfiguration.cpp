#include "TimeShopConfiguration.h"

UTimeShopConfiguration::UTimeShopConfiguration() {
    this->RefreshIntervalInSeconds = 60.00f;
    this->MinCommonSlots = 4;
    this->MaxCommonSlots = 5;
    this->MinRareSlots = 2;
    this->MaxRareSlots = 3;
    this->MinLegSthSlots = 1;
    this->MaxLegSthSlots = 1;
    this->LegendaryProbabilityPerc = 70;
}


