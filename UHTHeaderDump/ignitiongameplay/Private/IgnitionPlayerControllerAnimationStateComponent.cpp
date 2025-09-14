#include "IgnitionPlayerControllerAnimationStateComponent.h"

UIgnitionPlayerControllerAnimationStateComponent::UIgnitionPlayerControllerAnimationStateComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionPlayerControllerAnimationStateComponent::SendSetIsLookingBackRPC_Implementation(bool InbIsLookingBack) {
}
bool UIgnitionPlayerControllerAnimationStateComponent::SendSetIsLookingBackRPC_Validate(bool InbIsLookingBack) {
    return true;
}


