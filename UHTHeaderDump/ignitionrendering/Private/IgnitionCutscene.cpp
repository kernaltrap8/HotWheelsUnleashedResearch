#include "IgnitionCutscene.h"

UIgnitionCutscene::UIgnitionCutscene() {
    this->bAntiStutter = false;
    this->Dispatcher = NULL;
}

void UIgnitionCutscene::OnCutsceneSequenceStarted(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs) {
}

void UIgnitionCutscene::OnCutsceneSequenceSelected(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs) {
}

void UIgnitionCutscene::OnCutsceneSequenceLoaded(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs) {
}

void UIgnitionCutscene::OnCutsceneSequenceFinished(UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs) {
}











