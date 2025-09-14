#include "IgnitionWidget.h"
#include "Templates/SubclassOf.h"

UIgnitionWidget::UIgnitionWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->PendingTransitionAnimation = NULL;
}

void UIgnitionWidget::ResumeListeningAction(bool PropagateToChildren) {
}

void UIgnitionWidget::PlayTransitionAnimation(UWidgetAnimation* InAnimation, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed) {
}

void UIgnitionWidget::PauseListeningAction(bool PropagateToChildren) {
}

void UIgnitionWidget::OnTransitionFinished() {
}

void UIgnitionWidget::OnTransitionAnimationFinished_Implementation(UWidgetAnimation* Animation) {
}

TArray<UWidget*> UIgnitionWidget::GetInnerWidgets(TSubclassOf<UWidget> WidgetClass) {
    return TArray<UWidget*>();
}

void UIgnitionWidget::FirstFocus_Implementation() {
}

void UIgnitionWidget::ExecuteAction_Implementation(const FString& Action, const FString& Parameter) {
}

void UIgnitionWidget::EnableInteraction() {
}

void UIgnitionWidget::DisableInteraction() {
}



