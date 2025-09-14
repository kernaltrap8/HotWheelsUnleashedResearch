#include "TrackEditorPage.h"

UTrackEditorPage::UTrackEditorPage() {
    this->ModeSwitchNavigationInputType = ETrackEditorInputType::EXTRA1;
    this->CategorySelectionWidget = NULL;
    this->SelectionWidget = NULL;
    this->ExtraCommandsButton1 = NULL;
    this->ExtraCommandsButton2 = NULL;
    this->ModeSelectionWidget = NULL;
    this->OptionsPanelWidget = NULL;
    this->SelectionManager = NULL;
    this->CategorySelectionManager = NULL;
    this->ModeSelectionManager = NULL;
    this->OptionsPanelManager = NULL;
    this->NotificationPanel = NULL;
}



void UTrackEditorPage::OnSelectionChanged_Implementation(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel) {
}


void UTrackEditorPage::OnExtraCommandsButtonStateChanged(UPressReleaseNavigationButton_NEW* InButton) {
}


