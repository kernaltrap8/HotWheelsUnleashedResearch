#include "IgnitionAnimatedListWidget.h"
#include "Templates/SubclassOf.h"

UIgnitionAnimatedListWidget::UIgnitionAnimatedListWidget() {
    this->ButtonClass = NULL;
    this->PivotIndex = 0;
    this->bEnableReverseAnimation = false;
    this->bIsCircular = false;
    this->FillerClass = NULL;
    this->ListModelClass = NULL;
    this->PreviousButton = NULL;
    this->NextButton = NULL;
    this->Filler = NULL;
    this->Model = NULL;
    this->bIgnoreUserFocus = false;
}

void UIgnitionAnimatedListWidget::SetPrevAnimation(UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed) {
}

void UIgnitionAnimatedListWidget::SetNextAnimation(UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed) {
}

void UIgnitionAnimatedListWidget::SetAnimation(UUserWidget* InAnimatedWidget, UWidgetAnimation* InAnimNext, UWidgetAnimation* InAnimPrev, UWidgetAnimation* InAnimIdle) {
}




void UIgnitionAnimatedListWidget::HandleButtonClicked(UIgnitionButtonUserWidget* InButtonWidget) {
}

void UIgnitionAnimatedListWidget::HandleAnimationFinished() {
}

UIgnitionListModel* UIgnitionAnimatedListWidget::GetModel() const {
    return NULL;
}

UIgnitionFiller* UIgnitionAnimatedListWidget::GetFiller() const {
    return NULL;
}

void UIgnitionAnimatedListWidget::FillData() {
}

void UIgnitionAnimatedListWidget::CreateListModel(TSubclassOf<UIgnitionListModel> InClass) {
}

void UIgnitionAnimatedListWidget::CreateButtonFiller(TSubclassOf<UIgnitionFiller> InClass) {
}


