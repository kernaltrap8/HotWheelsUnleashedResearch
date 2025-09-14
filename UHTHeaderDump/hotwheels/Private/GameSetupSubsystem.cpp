#include "GameSetupSubsystem.h"

UGameSetupSubsystem::UGameSetupSubsystem() {
    this->GameSetupSubsystemEnabled = false;
    this->GameSetupVersion = TEXT("RevealEvent");
}

bool UGameSetupSubsystem::HideCarsRarity() const {
    return false;
}


