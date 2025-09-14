#include "GameMenuSceneManagerFsmStateBehavior.h"

UGameMenuSceneManagerFsmStateBehavior::UGameMenuSceneManagerFsmStateBehavior() {
    this->bChangeSceneModeOnEnter = false;
    this->SceneModeOnEnter = EGameMenuSceneManagerMode::Idle;
    this->bChangeSceneModeOnExit = false;
    this->SceneModeOnExit = EGameMenuSceneManagerMode::Idle;
    this->bTriggerTransitionOnEnter = false;
    this->MenuSceneManager = NULL;
}


