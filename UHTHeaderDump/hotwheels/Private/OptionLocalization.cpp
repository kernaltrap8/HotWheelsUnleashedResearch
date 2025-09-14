#include "OptionLocalization.h"

UOptionLocalization::UOptionLocalization() {
}

FText UOptionLocalization::GetOptionLabelText(const UOptionConfiguration* Configuration) const {
    return FText::GetEmpty();
}

FText UOptionLocalization::GetOptionDescriptionText(const UOptionConfiguration* Configuration) const {
    return FText::GetEmpty();
}


