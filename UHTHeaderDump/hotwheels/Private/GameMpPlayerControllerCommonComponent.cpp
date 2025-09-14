#include "GameMpPlayerControllerCommonComponent.h"

UGameMpPlayerControllerCommonComponent::UGameMpPlayerControllerCommonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UGameMpPlayerControllerCommonComponent::SendReleasedTrackDLCs_Implementation(const TArray<FName>& InReleasedEnviroments) {
}
bool UGameMpPlayerControllerCommonComponent::SendReleasedTrackDLCs_Validate(const TArray<FName>& InReleasedEnviroments) {
    return true;
}

void UGameMpPlayerControllerCommonComponent::SendPlayerAlone_Implementation() {
}

void UGameMpPlayerControllerCommonComponent::SendForceStartTimer_Implementation() {
}
bool UGameMpPlayerControllerCommonComponent::SendForceStartTimer_Validate() {
    return true;
}

void UGameMpPlayerControllerCommonComponent::ReceiveUGCBlocked_Implementation(const FString& ErrorCode) {
}

void UGameMpPlayerControllerCommonComponent::ReceiveServerDownloadTrackFailure_Implementation(const FString& ErrorCode) {
}

void UGameMpPlayerControllerCommonComponent::ReceiveClientDownloadTrackFailure_Implementation(const FString& ErrorCode) {
}

void UGameMpPlayerControllerCommonComponent::ReceiveClientDownloadTrackBlocked_Implementation(const FString& ErrorCode) {
}


