#include "IgnitionAudioFunctionLibrary.h"

UIgnitionAudioFunctionLibrary::UIgnitionAudioFunctionLibrary() {
}

FIgnitionAudioUIEventHandle UIgnitionAudioFunctionLibrary::UpdateUIEvent(FIgnitionAudioUIEventHandle InHandle, const FName& InParamId, float InValue) {
    return FIgnitionAudioUIEventHandle{};
}

void UIgnitionAudioFunctionLibrary::StopUIEvent(FIgnitionAudioUIEventHandle InHandle) {
}

void UIgnitionAudioFunctionLibrary::SetSpeakerOutputVolume(float InVolume, int32 InPlayerIndex) {
}

void UIgnitionAudioFunctionLibrary::SetHapticOutputVolume(float InVolume, int32 InPlayerIndex) {
}

void UIgnitionAudioFunctionLibrary::SetHapticMotionIntensity(float InIntensity) {
}

void UIgnitionAudioFunctionLibrary::RemoveSpeakerDevice(int32 InPlayerIndex) {
}

void UIgnitionAudioFunctionLibrary::RemoveHapticDevice(int32 InPlayerIndex) {
}

FIgnitionAudioUIEventHandle UIgnitionAudioFunctionLibrary::PostUIEvent(const FName& InEventId, const FName& InContext) {
    return FIgnitionAudioUIEventHandle{};
}

void UIgnitionAudioFunctionLibrary::ConfigureSpeakerDevice(UWorld* InWorld, bool bForceRecreate) {
}

void UIgnitionAudioFunctionLibrary::ConfigureHapticDevice(UWorld* InWorld, bool bForceRecreate) {
}


