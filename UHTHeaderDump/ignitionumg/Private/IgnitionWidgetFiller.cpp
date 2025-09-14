#include "IgnitionWidgetFiller.h"

UIgnitionWidgetFiller::UIgnitionWidgetFiller() {
    this->Widget = NULL;
}

bool UIgnitionWidgetFiller::Initialize_Implementation(UIgnitionWidget* InWidget) {
    return false;
}

UIgnitionWidget* UIgnitionWidgetFiller::GetTargetWidget() {
    return NULL;
}

bool UIgnitionWidgetFiller::Fill_Implementation() {
    return false;
}


