#include "IgnitionPlayCutsceneWidget.h"

UIgnitionPlayCutsceneWidget::UIgnitionPlayCutsceneWidget() {
    this->MovieMediaPlayer = NULL;
    this->MovieSoundWave = NULL;
    this->MovieMaterial = NULL;
    this->MovieMediaSource = NULL;
    this->isSkippable = false;
    this->EnableListenInput = true;
    this->DestroyAfterMovieEnded = true;
    this->Looped = false;
    this->IsEnablePauseWhenSuspended = true;
    this->MovieSoundComponent = NULL;
    this->MovieMediaSoundComponent = NULL;
    this->MediaSoundActor = NULL;
}

void UIgnitionPlayCutsceneWidget::Skip() {
}

void UIgnitionPlayCutsceneWidget::Resume() {
}

void UIgnitionPlayCutsceneWidget::PlayDefaultCutscene(const bool InPlayAudioFromVideo) {
}

void UIgnitionPlayCutsceneWidget::PlayCutscene(USoundWave* InSoundWave, const FString& InMovieName, const bool InSkippable, bool InPlayAudio) {
}

void UIgnitionPlayCutsceneWidget::Play() {
}

void UIgnitionPlayCutsceneWidget::Pause() {
}

void UIgnitionPlayCutsceneWidget::OnEndReached() {
}

void UIgnitionPlayCutsceneWidget::MediaOpened(const FString& URL) {
}

void UIgnitionPlayCutsceneWidget::EndReached() {
}


