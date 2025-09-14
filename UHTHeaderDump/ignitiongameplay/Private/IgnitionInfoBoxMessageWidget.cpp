#include "IgnitionInfoBoxMessageWidget.h"

UIgnitionInfoBoxMessageWidget::UIgnitionInfoBoxMessageWidget() {
    this->MessagePriority = -1;
    this->CreationTime = -1.00f;
    this->ValidityTime = -1.00f;
    this->ShownTime = -1.00f;
    this->InfoBoxMessageData = NULL;
    this->InfoBoxMessageDataClass = NULL;
}

void UIgnitionInfoBoxMessageWidget::SetupMessage_Implementation(UIgnitionInfoBoxMessageData* InMessageData) {
}


