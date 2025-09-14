#include "IgnitionAudioFlexComponent.h"

UIgnitionAudioFlexComponent::UIgnitionAudioFlexComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Asset = NULL;
}

void UIgnitionAudioFlexComponent::Stop(const FName& InItem) {
}

void UIgnitionAudioFlexComponent::SetSwitch(const FName& InItem, const FString& InGroup, const FString& InState) {
}

void UIgnitionAudioFlexComponent::SetRTPCValue(const FName& InItem, const FString& InRTPC, float InValue, int32 InInterpolationTimeMs) {
}

void UIgnitionAudioFlexComponent::SetGlobalRTPC(const FString& InRTPCName, float InRTPCValue, float InInterpolationTimeSeconds) {
}

void UIgnitionAudioFlexComponent::PostEventWithObject(const FName& InItem, UObject* EventObj, bool InContinuous) {
}

void UIgnitionAudioFlexComponent::PostEvent(const FName& InItem, const FString& InEvent, bool InContinuous) {
}

void UIgnitionAudioFlexComponent::PostCustomEvent(const FName& InItem, const FString& InEvent, bool InContinuous) {
}

void UIgnitionAudioFlexComponent::LoadBanksByName(const TSet<FString>& InBankNames) {
}

void UIgnitionAudioFlexComponent::FlexInit() {
}

void UIgnitionAudioFlexComponent::FlexDeinit() {
}

void UIgnitionAudioFlexComponent::ExecMacro(const FName& InMacro, float InValue) {
}

void UIgnitionAudioFlexComponent::DeactivateItem(const FName& InItem) {
}

void UIgnitionAudioFlexComponent::DeactivateAllItems() {
}

void UIgnitionAudioFlexComponent::ApplyCustomization(const TMap<FString, FString>& CustomAudioEvents) {
}

void UIgnitionAudioFlexComponent::ActivateItem(const FName& InItem) {
}

void UIgnitionAudioFlexComponent::ActivateAllItems() {
}


