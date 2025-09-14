#include "IgnitionButton.h"

UIgnitionButton::UIgnitionButton() {
    this->ClickMethod = EButtonClickMethod::DownAndUp;
    this->TouchMethod = EButtonTouchMethod::DownAndUp;
    this->PressMethod = EButtonPressMethod::DownAndUp;
    this->IsFocusable = true;
    this->FocusOnHover = true;
    this->IsLocked = false;
    this->DoNotStealFocusOnClick = false;
}

void UIgnitionButton::SetTouchMethod(TEnumAsByte<EButtonTouchMethod::Type> InTouchMethod) {
}

void UIgnitionButton::SetStyle(const FIgnitionButtonStyle& InStyle) {
}

void UIgnitionButton::SetPressMethod(TEnumAsByte<EButtonPressMethod::Type> InPressMethod) {
}

void UIgnitionButton::SetLocked(bool bIsLocked) {
}

void UIgnitionButton::SetIsFocusable(const bool InIsFocusable) {
}

void UIgnitionButton::SetColorAndOpacity(FLinearColor InColorAndOpacity) {
}

void UIgnitionButton::SetClickMethod(TEnumAsByte<EButtonClickMethod::Type> InClickMethod) {
}

void UIgnitionButton::SetBackgroundColor(FLinearColor InBackgroundColor) {
}

bool UIgnitionButton::IsPressed() const {
    return false;
}


