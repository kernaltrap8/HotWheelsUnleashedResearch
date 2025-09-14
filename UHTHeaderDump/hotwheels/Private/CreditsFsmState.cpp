#include "CreditsFsmState.h"

UCreditsFsmState::UCreditsFsmState() {
    this->PageClass = NULL;
    this->BackNavigationButtonId = TEXT("Back");
    this->BackTransition = TEXT("Back");
    this->UIPlayerController = NULL;
    this->Page = NULL;
    this->IniSection = TEXT("IgnitionCreditsPage");
    this->IniVariableName = TEXT("CreditsPath");
    this->TitleDelimitator = TEXT("@");
    this->SpecialLineDelimitator = TEXT("#");
    this->NewWidgetDelimitator = TEXT("%");
    this->MinScrollSpeed = 1.00f;
    this->MaxScrollSpeed = 4.00f;
}

void UCreditsFsmState::OnNavBarInteraction(const FName& ButtonId) {
}

void UCreditsFsmState::CreateListOfCredits(const FString& Credits, TArray<FCreditsStruct>& OutCreditsArray) {
}


