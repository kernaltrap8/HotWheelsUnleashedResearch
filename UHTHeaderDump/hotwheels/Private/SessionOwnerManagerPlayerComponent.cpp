#include "SessionOwnerManagerPlayerComponent.h"

USessionOwnerManagerPlayerComponent::USessionOwnerManagerPlayerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void USessionOwnerManagerPlayerComponent::HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}

void USessionOwnerManagerPlayerComponent::HandlePlayerJoin(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}

void USessionOwnerManagerPlayerComponent::HandleOwnerChanged(bool bIsOwner) {
}


