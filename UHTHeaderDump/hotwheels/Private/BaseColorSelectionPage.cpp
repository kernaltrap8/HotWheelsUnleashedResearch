#include "BaseColorSelectionPage.h"

UBaseColorSelectionPage::UBaseColorSelectionPage() {
    this->ColorPickerWidget = NULL;
    this->CurrentSelectionColorWidget = NULL;
    this->ColorSaveWidget = NULL;
    this->WidgetSwitcher = NULL;
    this->SavedColorsWidgetManager = NULL;
    this->CurrentlySelectedColor = NULL;
    this->BackButtonId = TEXT("Back");
    this->SelectButtonId = TEXT("Select");
    this->SwitchButtonID = TEXT("SwitchColorPicker");
    this->SaveEmptyButtonID = TEXT("SaveEmptyColor");
}

void UBaseColorSelectionPage::SetFocusedColor(const UItemModel* OldColor, const UItemModel* NewColor) {
}

void UBaseColorSelectionPage::OnSavedNumberChanged(int32 NewCount, int32 DisabledCount) {
}

void UBaseColorSelectionPage::OnNavBarButtonClicked(const FName& ButtonId) {
}


