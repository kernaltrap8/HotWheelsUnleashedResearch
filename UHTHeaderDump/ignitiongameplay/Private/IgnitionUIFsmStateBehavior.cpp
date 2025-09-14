#include "IgnitionUIFsmStateBehavior.h"

UIgnitionUIFsmStateBehavior::UIgnitionUIFsmStateBehavior() {
    this->ShowNavigationBarOnEnter = true;
    this->HideNavigationBarOnExit = false;
    this->ShowPageOnEnter = true;
    this->PageClass = NULL;
    this->Page = NULL;
    this->RemovePageOnExit = false;
    this->ViewType = EScreenViewType::Viewport;
}


