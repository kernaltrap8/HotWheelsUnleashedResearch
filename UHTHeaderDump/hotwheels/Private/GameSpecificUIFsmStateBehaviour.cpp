#include "GameSpecificUIFsmStateBehaviour.h"

UGameSpecificUIFsmStateBehaviour::UGameSpecificUIFsmStateBehaviour() {
    this->WidgetClass = NULL;
    this->ClearLayerOnExit = false;
    this->bDisableSplitScreenLayering = false;
    this->WidgetPtr = NULL;
}

void UGameSpecificUIFsmStateBehaviour::OnTriggerTransitionRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority) {
}

void UGameSpecificUIFsmStateBehaviour::OnTriggerLabelRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority) {
}

void UGameSpecificUIFsmStateBehaviour::OnTriggerExitRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate) {
}

void UGameSpecificUIFsmStateBehaviour::OnSetupButtonRequest(const UUIFsmStateBehaviourComponent* InSender, const FNavigationButtonSetup& InButtonSetup) {
}

void UGameSpecificUIFsmStateBehaviour::OnBuildButtonListRequest(const UUIFsmStateBehaviourComponent* InSender, const TArray<FName>& InButtonsList) {
}

void UGameSpecificUIFsmStateBehaviour::InternalOnNavigationButtonInteraction(const FName& InButtonId) {
}


