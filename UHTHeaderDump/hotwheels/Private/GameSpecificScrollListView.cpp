#include "GameSpecificScrollListView.h"

UGameSpecificScrollListView::UGameSpecificScrollListView() {
    this->WindowSize = 15;
}

void UGameSpecificScrollListView::ScrollPagePrev() {
}

void UGameSpecificScrollListView::ScrollPageNext() {
}

UWidget* UGameSpecificScrollListView::GetLastWidgetInListForNavigation() {
    return NULL;
}

UWidget* UGameSpecificScrollListView::GetFirstWidgetInListForNavigation() {
    return NULL;
}

UScrollBox* UGameSpecificScrollListView::GetButtonContainer() {
    return NULL;
}


