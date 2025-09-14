#include "TrackEditorNavigationPanel.h"

UTrackEditorNavigationPanel::UTrackEditorNavigationPanel() {
    this->NavigationPanelAction = TEXT("NavigationPanel");
    this->PrevModeParameter = TEXT("PrevMode");
    this->NextModeParameter = TEXT("NextMode");
    this->ButtonActivationPrev = NULL;
    this->ButtonActivationNext = NULL;
    this->ButtonNavPrev = NULL;
    this->ButtonNavNext = NULL;
}


void UTrackEditorNavigationPanel::OnPrevActivationReleased() {
}

void UTrackEditorNavigationPanel::OnPrevActivationPressed() {
}

void UTrackEditorNavigationPanel::OnNextActivationReleased() {
}

void UTrackEditorNavigationPanel::OnNextActivationPressed() {
}


