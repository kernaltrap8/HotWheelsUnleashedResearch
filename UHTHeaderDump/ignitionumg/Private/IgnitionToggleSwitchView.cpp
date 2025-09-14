#include "IgnitionToggleSwitchView.h"

UIgnitionToggleSwitchView::UIgnitionToggleSwitchView() {
    this->RumbleKeys.AddDefaulted(3);
}

void UIgnitionToggleSwitchView::SetupToggle(TScriptInterface<IListModelFillerInterface> InSwitchFiller) {
}

TArray<UItemModel*> UIgnitionToggleSwitchView::GetItemModels() {
    return TArray<UItemModel*>();
}


