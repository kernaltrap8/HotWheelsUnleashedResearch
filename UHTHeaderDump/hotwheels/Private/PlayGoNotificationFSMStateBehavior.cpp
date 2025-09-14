#include "PlayGoNotificationFSMStateBehavior.h"

UPlayGoNotificationFSMStateBehavior::UPlayGoNotificationFSMStateBehavior() {
    this->PlayGoNotificationWidgetClass = NULL;
    this->bShowPlayGoNotificationOverlay = true;
    this->PlayGoEndedNotificationWidgetClass = NULL;
    this->bShowPlayGoEndedNotificationOverlay = true;
    this->PlayGoNotificationLayer = TEXT("PlayGoOverlay");
    this->PlayGoEndedNotificationLayer = TEXT("PlayGoEndedOverlay");
    this->PlayGoMessageLocalizationId = TEXT("DIALOG_PLAYGO-IN-PROGRESS_PARAM");
    this->PlayGoEndedMessageLocalizationId = TEXT("DIALOG_PLAYGO-INSTALLATION-COMPLETE_PARAM");
    this->PlayGoEndedNotificationDurationSec = 5.00f;
    this->PlayGoNotificationWidget = NULL;
    this->PlayGoEndedNotificationWidget = NULL;
}

void UPlayGoNotificationFSMStateBehavior::PlayGoEnded() {
}


