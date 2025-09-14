#include "IgnitionCutsceneManager.h"

AIgnitionCutsceneManager::AIgnitionCutsceneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugCutscene = NULL;
}

void AIgnitionCutsceneManager::OnCutsceneStopped(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void AIgnitionCutsceneManager::OnCutsceneStarted(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void AIgnitionCutsceneManager::OnCutscenePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void AIgnitionCutsceneManager::OnCutsceneFinished(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void AIgnitionCutsceneManager::DebugStopCutscene() {
}

void AIgnitionCutsceneManager::DebugSkipCutscene() {
}

void AIgnitionCutsceneManager::DebugPlayCutscene() {
}


