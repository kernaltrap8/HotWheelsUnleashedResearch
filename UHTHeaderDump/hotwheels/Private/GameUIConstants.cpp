#include "GameUIConstants.h"

UGameUIConstants::UGameUIConstants() {
    this->OptionsPleaseWaitDialogClass = NULL;
    this->GameDialogClass = NULL;
    this->FirstBootDialogClass = NULL;
    this->GenericTutorialDialogClass = NULL;
    this->CrossplayProfileActionConfirmationDialogClass = NULL;
    this->CrossplayReportPlayerReasonDialogClass = NULL;
    this->VignetteBackgroundClass = NULL;
    this->TutorialOverlayLayerName = TEXT("TutorialOverlay");
    this->TrackEditorTutorialDialogClass = NULL;
    this->SkipCutsceneEnabledAfterSeconds = 1.00f;
    this->HoldDuration = 1.00f;
    this->HoldReleaseSpeed = 1.00f;
    this->SlotSizeInFuelUnits = 3.00f;
    this->VideoBackgroundConfiguration = NULL;
    this->PlayerCreditsOverlayManagerConfiguration = NULL;
    this->PlayerProfileOverlayManagerConfiguration = NULL;
    this->TimeShopConfiguration = NULL;
    this->TileMarketingOverlayManagerConfiguration = NULL;
    this->UGCContestManagerConfiguration = NULL;
}

UGameUIConstants* UGameUIConstants::Get(const UObject* WorldContextObject) {
    return NULL;
}


