#include "ChallengeDescriptorV2.h"

UChallengeDescriptorV2::UChallengeDescriptorV2() {
}

bool UChallengeDescriptorV2::IsCurrent() const {
    return false;
}

FDateTime UChallengeDescriptorV2::GetToLocal() const {
    return FDateTime{};
}

FDateTime UChallengeDescriptorV2::GetTo() const {
    return FDateTime{};
}

void UChallengeDescriptorV2::GetProperty(const FString& InJsonName, UBPVariant* oValue) const {
}

FDateTime UChallengeDescriptorV2::GetFromLocal() const {
    return FDateTime{};
}

FDateTime UChallengeDescriptorV2::GetFrom() const {
    return FDateTime{};
}

FName UChallengeDescriptorV2::GetChallengeName() const {
    return NAME_None;
}

FName UChallengeDescriptorV2::GetChallengeId() const {
    return NAME_None;
}

void UChallengeDescriptorV2::GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue) const {
}

FString UChallengeDescriptorV2::ConvertDescriptorDataToString(UChallengeDescriptorV2* Descriptor) {
    return TEXT("");
}


