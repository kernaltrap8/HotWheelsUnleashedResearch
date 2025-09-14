#include "IgnitionButtonControllerLogic.h"

UIgnitionButtonControllerLogic::UIgnitionButtonControllerLogic() {
    this->bUseLongDisplayNameForKeys = true;
    this->PlatformIcon = NULL;
    this->TextValue = NULL;
    this->NavIcon = NULL;
}

void UIgnitionButtonControllerLogic::UpdateText_Implementation() {
}

void UIgnitionButtonControllerLogic::UpdateIcon_Implementation() {
}


void UIgnitionButtonControllerLogic::SetIgnitionActionName(const FName& InActionName) {
}

void UIgnitionButtonControllerLogic::OnEndAssignKey_Implementation() {
}

void UIgnitionButtonControllerLogic::OnBeginAssignKey_Implementation() {
}

void UIgnitionButtonControllerLogic::InitializeButtonControllerLogic(UIgnitionTextBlock* InTextValue, UImage* InNavIcon) {
}

FName UIgnitionButtonControllerLogic::GetIgnitionActionName() {
    return NAME_None;
}



