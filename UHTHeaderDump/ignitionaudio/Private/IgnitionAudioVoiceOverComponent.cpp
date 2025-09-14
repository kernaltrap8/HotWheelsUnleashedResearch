#include "IgnitionAudioVoiceOverComponent.h"

UIgnitionAudioVoiceOverComponent::UIgnitionAudioVoiceOverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DataProvider = NULL;
}

bool UIgnitionAudioVoiceOverComponent::UnregisterVoiceOver(FName InCategory, FName InSoundEvent) {
    return false;
}

void UIgnitionAudioVoiceOverComponent::UnregisterAutomaticVoiceOver(FName InCategory) {
}

void UIgnitionAudioVoiceOverComponent::ResumeCurrentEvent() {
}

bool UIgnitionAudioVoiceOverComponent::RemoveRawVoiceOver(FName InEventName) {
    return false;
}

bool UIgnitionAudioVoiceOverComponent::RegisterVoiceOver(FName InCategory, FName InSoundEvent, bool bRegisterCategoryHistory, bool bForcePlay) {
    return false;
}

void UIgnitionAudioVoiceOverComponent::RegisterAutomaticVoiceOver(FName InCategory) {
}

void UIgnitionAudioVoiceOverComponent::PauseCurrentEvent() {
}

bool UIgnitionAudioVoiceOverComponent::IsCurrentEventPaused() {
    return false;
}

bool UIgnitionAudioVoiceOverComponent::AddRawVoiceOver(FName InEventName, bool bForcePlay) {
    return false;
}


