#include "CareerMapPage.h"

UCareerMapPage::UCareerMapPage() {
    this->CareerStatusBar = NULL;
    this->CareerEventDetails = NULL;
    this->EnterDetails = NULL;
    this->ExitDetails = NULL;
    this->EnterStatus = NULL;
    this->ExitStatus = NULL;
}

void UCareerMapPage::UpdateNavbarOnFreeRoam_Implementation(UCareerPadItemModel* InFocusedItem, bool isFreeRoam) {
}

void UCareerMapPage::UpdateNavbar_Implementation(UCareerPadItemModel* InFocusedItem, bool InShowDLCButtonIfNeeded) {
}

void UCareerMapPage::ShowPadDetailWidget_Implementation(UCareerPadItemModel* InFocusedItem) {
}

void UCareerMapPage::ShowCareerProgressWidget_Implementation(const FCareerProgressStruct& InProgressData, UCareerPadItemModel* InFocusedItem) {
}

bool UCareerMapPage::PrevRewardItem() {
    return false;
}

bool UCareerMapPage::NextRewardItem() {
    return false;
}

void UCareerMapPage::NavbarLockAllButtons_Implementation() {
}

void UCareerMapPage::HidePadDetailWidget_Implementation() {
}

void UCareerMapPage::HideCareerProgressWidget_Implementation() {
}

int32 UCareerMapPage::GetCurrentRewardItemsCount() {
    return 0;
}

UCareerRewardItemModel* UCareerMapPage::GetCurrentRewardItemModel() {
    return NULL;
}

int32 UCareerMapPage::GetCurrentRewardItemIndex() {
    return 0;
}




