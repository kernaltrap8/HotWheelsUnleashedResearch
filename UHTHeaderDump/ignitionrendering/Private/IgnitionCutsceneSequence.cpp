#include "IgnitionCutsceneSequence.h"
#include "IgnitionCutscenePlayer.h"

UIgnitionCutsceneSequence::UIgnitionCutsceneSequence() {
    this->CutscenePlayer = CreateDefaultSubobject<UIgnitionCutscenePlayer>(TEXT("LevelSequenceActors"));
}

void UIgnitionCutsceneSequence::SetReverse(bool bReverse) {
}

void UIgnitionCutsceneSequence::SetLoop(bool bInLoop) {
}

void UIgnitionCutsceneSequence::SetLevelSequence(TSoftObjectPtr<ULevelSequence> InLevelSequence) {
}

void UIgnitionCutsceneSequence::OnLevelSequenceStopped() {
}

void UIgnitionCutsceneSequence::OnLevelSequenceStarted() {
}

void UIgnitionCutsceneSequence::OnLevelSequenceFinished() {
}

void UIgnitionCutsceneSequence::Initialize(TSoftObjectPtr<ULevelSequence> InLevelSequence, bool bInLoop, bool bInReverse, const TArray<FIgnitionSerializedObject>& InSerializedSequenceBehaviors) {
}

TSoftObjectPtr<ULevelSequence> UIgnitionCutsceneSequence::GetLevelSequence() const {
    return NULL;
}


