#include "PlayerControllerMatchComponent.h"

UPlayerControllerMatchComponent::UPlayerControllerMatchComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPlayerControllerMatchComponent::SendNewMatchInfoToServer_Implementation(const FString& NewMatchId, const FString& ActivityName) {
}

void UPlayerControllerMatchComponent::SendMatchStatusToServer_Implementation(const FString& MatchId, EMatchStatus LastMatchOperation) {
}

void UPlayerControllerMatchComponent::SendMatchMembersToServer_Implementation(const FString& MatchId, const TArray<FMatchMember>& Members) {
}


