#include "ConditionalFlowStateBehavior.h"
#include "Templates/SubclassOf.h"

UConditionalFlowStateBehavior::UConditionalFlowStateBehavior() {
    this->Condition = NULL;
}

void UConditionalFlowStateBehavior::GetStateBehaviorsByType(TSubclassOf<UIgnitionFsmStateBehavior> Class, TArray<UIgnitionFsmStateBehavior*>& OutBehaviors) const {
}

UIgnitionFsmStateBehavior* UConditionalFlowStateBehavior::GetStateBehaviorByType(TSubclassOf<UIgnitionFsmStateBehavior> Class) const {
    return NULL;
}

UFsmStateFlowCondition* UConditionalFlowStateBehavior::GetFlowCondition() const {
    return NULL;
}

UConditionalFlowStateBehavior* UConditionalFlowStateBehavior::GetConditionalStateBehaviorByCondition(const UIgnitionFsmState* FsmState, TSubclassOf<UFsmStateFlowCondition> Class) {
    return NULL;
}

bool UConditionalFlowStateBehavior::ConditionValue() const {
    return false;
}


