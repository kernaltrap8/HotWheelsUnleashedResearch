#include "GameSpecificDialog.h"

UGameSpecificDialog::UGameSpecificDialog() {
    this->DialogButtonTextDataTable = NULL;
    this->GameSpecificDialogConfigurationTable = NULL;
    this->NavigationBar = NULL;
    this->AutomaticEnterAnimation = NULL;
}

void UGameSpecificDialog::OnNavigationButtonClicked(const FName& ButtonId) {
}

void UGameSpecificDialog::OnBuildNavigationButton(const FName& InButtonId, const int32& InSlotIndex) {
}


