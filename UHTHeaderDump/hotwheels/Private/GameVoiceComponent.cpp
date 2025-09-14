#include "GameVoiceComponent.h"

UGameVoiceComponent::UGameVoiceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PushToTalkAction = TEXT("VoiceChatMenu");
    this->IsPushToTalk = true;
    this->MenuPushToTalkAction = TEXT("VoiceChatMenu");
    this->RacePushToTalkAction = TEXT("GhostVisibilityOrChat");
}

bool UGameVoiceComponent::IsVoiceChatSupported() {
    return false;
}

UGameVoiceComponent* UGameVoiceComponent::GetGameVoiceComponent(const UObject* WorldContextObject) {
    return NULL;
}


