#include "GameHUD.h"

AGameHUD::AGameHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugDisplay.AddDefaulted(1);
    this->FSMDebuggerComponent = NULL;
    this->ReplayDebuggerComponent = NULL;
}


