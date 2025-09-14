#include "MileNetChallengeServiceV2.h"

UMileNetChallengeServiceV2::UMileNetChallengeServiceV2() {
}

bool UMileNetChallengeServiceV2::HasCurrentChallenge() const {
    return false;
}

FDateTime UMileNetChallengeServiceV2::GetTime(bool bUtcTime) const {
    return FDateTime{};
}

void UMileNetChallengeServiceV2::GetPreviousChallenges(TArray<UChallengeDescriptorV2*>& o_aChallenges) const {
}

void UMileNetChallengeServiceV2::GetCurrentChallenges(TArray<UChallengeDescriptorV2*>& o_aChallenges) const {
}

FDateTime UMileNetChallengeServiceV2::GetCurrentChallengeEndTime() const {
    return FDateTime{};
}

UChallengeDescriptorV2* UMileNetChallengeServiceV2::GetChallengeFromId(const FName& i_oEventId) const {
    return NULL;
}

void UMileNetChallengeServiceV2::FetchPreviousChallenges(bool i_bForced) {
}

void UMileNetChallengeServiceV2::FetchCurrentChallenges(bool i_bForced) {
}

void UMileNetChallengeServiceV2::EnlistForChallenge(const FName& i_oEventId) {
}


