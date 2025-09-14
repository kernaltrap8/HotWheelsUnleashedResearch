#include "IgnitionScoreLogicWidget.h"

UIgnitionScoreLogicWidget::UIgnitionScoreLogicWidget() {
    this->LogicScoreIdText = NULL;
    this->LogicCurrentPointsText = NULL;
    this->LogicTotalScoreWidgetRef = NULL;
    this->LogicLandingWidget = NULL;
    this->OnCalculusStartedLogicAnimation = NULL;
    this->OnCalculusAbortedLogicAnimation = NULL;
    this->OnCalculusCompletedLogicAnimation = NULL;
    this->OnWidgetSwitchLogicAnimation = NULL;
    this->ScoreCalculatorEventRef = NULL;
    this->ScoreCalculatorEventToSwitchRef = NULL;
    this->ScoreManagerRef = NULL;
}

void UIgnitionScoreLogicWidget::OnScoreSwitchAnimationFinished() {
}

void UIgnitionScoreLogicWidget::OnScoreCompletedAnimationFinished() {
}

void UIgnitionScoreLogicWidget::OnScoreAnimationFinished() {
}

void UIgnitionScoreLogicWidget::OnCalculusStarted_Implementation() {
}

void UIgnitionScoreLogicWidget::OnCalculusCompleted_Implementation() {
}

void UIgnitionScoreLogicWidget::OnCalculusAborted_Implementation() {
}

void UIgnitionScoreLogicWidget::InitializeScoreWidget_Implementation() {
}


