#include "MpIgnitionVoiceItemLogic.h"

UMpIgnitionVoiceItemLogic::UMpIgnitionVoiceItemLogic() {
    this->EShownVisibility = ESlateVisibility::SelfHitTestInvisible;
    this->PlayerNameText = NULL;
    this->HideAnimation = NULL;
    this->ShowAnimation = NULL;
    this->LoopAnimation = NULL;
}

void UMpIgnitionVoiceItemLogic::InitializeVoiceItem(UTextBlock* InPlayerNameText, UWidgetAnimation* InShowAnimation, UWidgetAnimation* InHideAnimation, UWidgetAnimation* InLoopAnimation) {
}


