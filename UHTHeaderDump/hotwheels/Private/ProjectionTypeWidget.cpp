#include "ProjectionTypeWidget.h"

UProjectionTypeWidget::UProjectionTypeWidget() {
    this->ButtonClass = NULL;
    this->VerticalButtonContainer = NULL;
}


void UProjectionTypeWidget::SetFocusAt(int32 Index) {
}


void UProjectionTypeWidget::InitializeButtonList(const TArray<FGameSpecificButtonSetup>& ButtonsDesc) {
}

int32 UProjectionTypeWidget::GetButtonIndexById(const FName& ButtonId) const {
    return 0;
}

int32 UProjectionTypeWidget::GetButtonIndexByActionAndParam(const FName& Action, const FName& Parameter) const {
    return 0;
}

UIgnitionButtonUserWidget* UProjectionTypeWidget::GetButtonByID(const FName& ButtonId) const {
    return NULL;
}


