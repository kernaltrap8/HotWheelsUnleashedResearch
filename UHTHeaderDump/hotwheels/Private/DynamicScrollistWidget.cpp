#include "DynamicScrollistWidget.h"

UDynamicScrollistWidget::UDynamicScrollistWidget() {
    this->ElementsClass = NULL;
    this->ElementsFillerClass = NULL;
    this->bIsCircularScrollList = true;
    this->VisibleElementsCount = 1;
    this->NotInteractingBufferElementsCount = 1;
    this->ContainerScrollLogicMargin = 1.00f;
    this->ElementsEnterAnimationDelay = 0.00f;
    this->Container = NULL;
    this->CachedFirstVisibleElement = NULL;
    this->CachedLastVisibleElement = NULL;
    this->TempWidgetToFocus = NULL;
    this->EnterAnimation = NULL;
    this->EnterAnimationManager = NULL;
    this->bDelayScrollCompletion = true;
}

void UDynamicScrollistWidget::PlayEnterAnimation_Implementation() {
}

void UDynamicScrollistWidget::OnElementFocused(const UIgnitionFocusableWidget* InElement) {
}

void UDynamicScrollistWidget::OnElementClicked(UIgnitionButtonUserWidget* InElement) {
}

UWidget* UDynamicScrollistWidget::OnContainerBoundaryNavigationCallback(EUINavigation InNavigation) {
    return NULL;
}


