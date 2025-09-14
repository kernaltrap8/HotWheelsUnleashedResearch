#include "FirstBootBlindBoxSelectNextBox.h"

UFirstBootBlindBoxSelectNextBox::UFirstBootBlindBoxSelectNextBox() {
    this->FirstBoxTransition = TEXT("FirstBox");
    this->NextBoxTransition = TEXT("NextBox");
    this->ExitTransition = TEXT("Exit");
    this->SceneModeOnFirstBoxTransition = EGameMenuSceneManagerMode::Idle;
    this->SceneModeOnNextBoxTransition = EGameMenuSceneManagerMode::Idle;
    this->SceneModeOnExit = EGameMenuSceneManagerMode::Idle;
    this->MenuSceneManager = NULL;
}


