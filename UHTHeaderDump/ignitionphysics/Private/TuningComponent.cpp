#include "TuningComponent.h"

UTuningComponent::UTuningComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActiveCategoryIndex = -1;
}

void UTuningComponent::SetValueRange(const FString& inString, float NewValue) {
}

void UTuningComponent::SetValue(FName Name, float NewValue) {
}

void UTuningComponent::SetDefaults(const UDataTable* InDefaults) {
}

void UTuningComponent::SetData(const UDataTable* InData, bool InAppend) {
}

void UTuningComponent::SetActions(const UDataTable* InData, bool InAppend) {
}

bool UTuningComponent::HasValue(FName Name) const {
    return false;
}

float UTuningComponent::GetValue(FName Name) const {
    return 0.0f;
}

FTuningEntry UTuningComponent::GetOrCreateEntry(FName Name) {
    return FTuningEntry{};
}

FName UTuningComponent::GetActiveCategory() const {
    return NAME_None;
}

void UTuningComponent::ClearData() {
}

void UTuningComponent::ClearActions() {
}

void UTuningComponent::ApplySingleEntryValue(FName Name, float NewValue) {
}

void UTuningComponent::ApplySettings(bool InForceRefresh) {
}


