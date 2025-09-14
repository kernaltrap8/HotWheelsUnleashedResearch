#include "MpVoiceComponent.h"
#include "Net/UnrealNetwork.h"

UMpVoiceComponent::UMpVoiceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PushToTalkAction = TEXT("PushToTalk");
    this->IsPushToTalk = false;
    this->InputComponent = NULL;
    this->PushToTalkActionPriority = 201;
    this->RemoteCanTalk = false;
}

void UMpVoiceComponent::SetRemoteCanTalk(bool CanTalk) {
}

void UMpVoiceComponent::SetPushToTalk(bool NewIsPushToTalk) {
}

void UMpVoiceComponent::Rep_RemoteCanTalk() {
}

void UMpVoiceComponent::PushToTalk(bool IsPressed) {
}

void UMpVoiceComponent::HandleOnSessionEnter() {
}

void UMpVoiceComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMpVoiceComponent, RemoteCanTalk);
}


