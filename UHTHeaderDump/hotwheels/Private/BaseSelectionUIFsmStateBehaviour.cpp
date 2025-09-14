#include "BaseSelectionUIFsmStateBehaviour.h"

UBaseSelectionUIFsmStateBehaviour::UBaseSelectionUIFsmStateBehaviour() {
    this->PleaseWaitDialogClass = NULL;
    this->DataSourceComponent = NULL;
    this->FiltersComponent = NULL;
    this->bDefaultSelectionIsFirstItem = false;
    this->bResetFiltersOnCategoryChanged = false;
    this->PleaseWaitDialog = NULL;
}

void UBaseSelectionUIFsmStateBehaviour::OnFiltersChanged() {
}

void UBaseSelectionUIFsmStateBehaviour::OnCategorySelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection) {
}

void UBaseSelectionUIFsmStateBehaviour::DisplayPage() {
}


