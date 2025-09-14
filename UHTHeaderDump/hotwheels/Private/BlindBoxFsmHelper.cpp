#include "BlindBoxFsmHelper.h"

ABlindBoxFsmHelper::ABlindBoxFsmHelper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentBoxIndex = 0;
    this->bFirstBootTutorialEnabled = false;
    this->SceneManagerMode = EGameMenuSceneManagerMode::Idle;
}

int32 ABlindBoxFsmHelper::NextBlindBoxPoolIndex() {
    return 0;
}

int32 ABlindBoxFsmHelper::FirstBootBlindBoxesToOpen() const {
    return 0;
}


