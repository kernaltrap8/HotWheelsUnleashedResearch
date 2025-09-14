#include "ClientTrackVotingFsmState.h"

UClientTrackVotingFsmState::UClientTrackVotingFsmState() {
    this->VotingPageClass = NULL;
    this->EndVotingPageClass = NULL;
    this->BackAction = TEXT("NavBar");
    this->BackParameter = TEXT("LeaveSession");
    this->VoteAction = TEXT("NavBar");
    this->VoteParameter = TEXT("Vote");
    this->RotateAction = TEXT("NavBar");
    this->RotateParameter = TEXT("Rotate");
    this->ProfileOptionsAction = TEXT("NavBar");
    this->ProfileOptionsParameter = TEXT("OpenProfile");
    this->BackTransition = TEXT("Back");
    this->VotingId = TEXT("Voting");
    this->PlayerProfileSelectionType = TEXT("Default");
    this->CurrentItemIndex = -1;
    this->CustomizationDelay = 0.50f;
    this->ProfileOptionsBehaviour = NULL;
    this->VotingPage = NULL;
    this->EndVotingPage = NULL;
    this->MenuSceneManager = NULL;
    this->UIPlayerController = NULL;
    this->Voting = NULL;
}

void UClientTrackVotingFsmState::VotingEnd(const FName& InVotingId, int32 InVotedChoice) {
}

void UClientTrackVotingFsmState::VotingChanged(const FName& InVotingId) {
}

void UClientTrackVotingFsmState::OnTrackConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction) {
}

void UClientTrackVotingFsmState::OnTrackChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel) {
}

void UClientTrackVotingFsmState::OnDownloadContentResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId) {
}


