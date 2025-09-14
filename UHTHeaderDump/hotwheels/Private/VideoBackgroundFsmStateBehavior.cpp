#include "VideoBackgroundFsmStateBehavior.h"

UVideoBackgroundFsmStateBehavior::UVideoBackgroundFsmStateBehavior() {
    this->VideoType = EVideoBackgroundContext::None;
    this->ShowOverlayOnEnter = false;
    this->ShowOverlayOnExit = false;
    this->HideOverlayOnEnter = false;
    this->HideOverlayOnExit = false;
    this->ShowCarAnimationOnEnter = false;
    this->ShowCarAnimationOnExit = false;
    this->ChangeCarOnShow = false;
    this->HideCarAnimationOnEnter = false;
    this->HideCarAnimationOnExit = false;
}


