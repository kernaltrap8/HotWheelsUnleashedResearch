#include "IgnitionCrowdAudioManagerTestComponent.h"

UIgnitionCrowdAudioManagerTestComponent::UIgnitionCrowdAudioManagerTestComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsEditorOnly = true;
    this->Excitement = 0.00f;
    this->Reaction = 0.00f;
    this->bDbgEnableTestMode = false;
    this->DbgExcitementUpKeyName = TEXT("I");
    this->DbgExcitementDownKeyName = TEXT("J");
    this->DbgExcitementResetKeyName = TEXT("N");
    this->DbgExcitementRaiseAmountPerSecond = 0.50f;
    this->DbgExcitementLowerAmountPerSecond = 0.50f;
    this->DbgReactionUpKeyName = TEXT("U");
    this->DbgReactionDownKeyName = TEXT("H");
    this->DbgReactionResetKeyName = TEXT("B");
    this->DbgReactionRaiseAmountPerSecond = 0.50f;
    this->DbgReactionLowerAmountPerSecond = 0.50f;
}


