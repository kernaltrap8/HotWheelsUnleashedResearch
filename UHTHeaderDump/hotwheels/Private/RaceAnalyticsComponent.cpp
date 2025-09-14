#include "RaceAnalyticsComponent.h"

URaceAnalyticsComponent::URaceAnalyticsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void URaceAnalyticsComponent::OnPlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId) {
}

void URaceAnalyticsComponent::OnManualRespawnCbk(FName CompetitorId) {
}

void URaceAnalyticsComponent::OnBoostUsedCbk(FName CompetitorId) {
}

void URaceAnalyticsComponent::OnAutomaticRespawnCbk(FName CompetitorId) {
}


