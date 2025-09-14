#include "IgnitionPlayCutsceneBehaviour.h"

UIgnitionPlayCutsceneBehaviour::UIgnitionPlayCutsceneBehaviour() {
    this->CutsceneClass = NULL;
    this->bSendTransitionToGameMode = false;
    this->SkipAction = TEXT("Cutscene");
    this->SkipParameter = TEXT("SkipCutscene");
    this->Cutscene = NULL;
}

void UIgnitionPlayCutsceneBehaviour::OnCutsceneStopped(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void UIgnitionPlayCutsceneBehaviour::OnCutsceneStarted(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void UIgnitionPlayCutsceneBehaviour::OnCutsceneSequencePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void UIgnitionPlayCutsceneBehaviour::OnCutsceneSequenceLoaded(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void UIgnitionPlayCutsceneBehaviour::OnCutscenePlaying(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}

void UIgnitionPlayCutsceneBehaviour::OnCutsceneFinished(UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs) {
}


