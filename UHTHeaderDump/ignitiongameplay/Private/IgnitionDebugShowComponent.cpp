#include "IgnitionDebugShowComponent.h"

UIgnitionDebugShowComponent::UIgnitionDebugShowComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionDebugShowComponent::UnRegisterObject(const UObject* InObject) {
}

void UIgnitionDebugShowComponent::SetDebugVisibility(const UObject* InObject, bool InShowDebug) {
}

void UIgnitionDebugShowComponent::RegisterObject(const UObject* InObject, bool InShowDebug) {
}

bool UIgnitionDebugShowComponent::IsDebugShowed(const UObject* InObject) {
    return false;
}


