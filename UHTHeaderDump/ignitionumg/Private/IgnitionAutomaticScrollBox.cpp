#include "IgnitionAutomaticScrollBox.h"

UIgnitionAutomaticScrollBox::UIgnitionAutomaticScrollBox() {
    this->m_ScrollEnd = 0.00f;
    this->m_CurrentScrollOffset = 0.00f;
    this->m_StartDelayCounter = 0.00f;
    this->m_EndDelayCounter = 0.00f;
    this->bIsScrollingDown = false;
    this->bIsReady = false;
    this->bNeedToScroll = false;
    this->DelayAtStart = 3.00f;
    this->DelayAtEnd = 3.00f;
    this->ScrollingSpeed = 10.00f;
    this->bScrollOnlyDown = true;
    this->bScrollOnlyOnce = false;
}

void UIgnitionAutomaticScrollBox::ResetScroll() {
}

bool UIgnitionAutomaticScrollBox::NeedToScroll() const {
    return false;
}

bool UIgnitionAutomaticScrollBox::IsReady() const {
    return false;
}


