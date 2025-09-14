#include "TrackEditorModulesListWidget.h"

UTrackEditorModulesListWidget::UTrackEditorModulesListWidget() {
    this->ModulesSelectionAction = TEXT("ModulesListSelection");
    this->ModulesPrevParameter = TEXT("ModulesPrev");
    this->ModulesNextParameter = TEXT("ModulesNext");
    this->ModulesNavigationInputAction = TEXT("TrackEditorModuleNav");
    this->LeftModulesSelectionInputAction = TEXT("TrackEditorLeftSplitPart");
    this->RightModulesSelectionInputAction = TEXT("TrackEditorRightSplitPart");
}



void UTrackEditorModulesListWidget::OnModulePrev() {
}

void UTrackEditorModulesListWidget::OnModuleNext() {
}



