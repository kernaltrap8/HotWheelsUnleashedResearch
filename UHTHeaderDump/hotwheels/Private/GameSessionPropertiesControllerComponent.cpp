#include "GameSessionPropertiesControllerComponent.h"

UGameSessionPropertiesControllerComponent::UGameSessionPropertiesControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UGameSessionPropertiesControllerComponent::HandleReplicatedStateChanged() {
}

void UGameSessionPropertiesControllerComponent::HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}

void UGameSessionPropertiesControllerComponent::HandlePlayerJoin(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}


