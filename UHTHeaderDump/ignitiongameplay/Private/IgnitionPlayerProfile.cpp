#include "IgnitionPlayerProfile.h"

UIgnitionPlayerProfile::UIgnitionPlayerProfile() {
    this->LastSeenPolicyNumber = -2;
    this->PolicyAccepted = false;
    this->LastAcceptedEulaNumber = -2;
    this->IsEloSynced = false;
    this->RemappableActionMappingsTablePath = TEXT("DataTable'/Game/assets/data/UI/Options/GameSettings/Controller/SettingsControllerDataTable.SettingsControllerDataTable'");
    this->ActionMappingRelationshipTablePath = TEXT("DataTable'/Game/assets/data/UI/Options/GameSettings/Controller/AxisMappingRelationshipDataTable.AxisMappingRelationshipDataTable'");
    this->bForceFeedbackEnabledByPlayer = true;
    this->bTriggersEnabledByPlayer = true;
    this->ForceFeedbackLevelByPlayerNormalized = 1.00f;
    this->TriggersLevelByPlayerNormalized = 1.00f;
    this->bIsFirstBootCompleted = false;
}

void UIgnitionPlayerProfile::SetTriggersLevelByPlayerNormalized(float Value, bool bUpdatePlayerController) {
}

void UIgnitionPlayerProfile::SetTriggersEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController) {
}

void UIgnitionPlayerProfile::SetForceFeedbackLevelByPlayerNormalized(float Value, bool bUpdatePlayerController) {
}

void UIgnitionPlayerProfile::SetForceFeedbackEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController) {
}

void UIgnitionPlayerProfile::SetActionMappings(TArray<FIgnitionInput> InActionMappings) {
}

void UIgnitionPlayerProfile::RefreshActionMappings() {
}

bool UIgnitionPlayerProfile::IsTriggersEnabledByPlayer() const {
    return false;
}

bool UIgnitionPlayerProfile::IsForceFeedbackEnabledByPlayer() const {
    return false;
}

float UIgnitionPlayerProfile::GetTriggersLevelByPlayerNormalized() const {
    return 0.0f;
}

UIgnitionPlayerProfile* UIgnitionPlayerProfile::GetIgnitionPlayerProfile(const UObject* WorldContextObject, int32 PlayerIndex) {
    return NULL;
}

float UIgnitionPlayerProfile::GetForceFeedbackLevelByPlayerNormalized() const {
    return 0.0f;
}

TArray<FIgnitionInput> UIgnitionPlayerProfile::GetActionMappings() {
    return TArray<FIgnitionInput>();
}


