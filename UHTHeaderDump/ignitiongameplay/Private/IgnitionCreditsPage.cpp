#include "IgnitionCreditsPage.h"

UIgnitionCreditsPage::UIgnitionCreditsPage() {
    this->CreditsWidgetClass = NULL;
    this->AutoScrollBox = NULL;
    this->CreditsContainer = NULL;
    this->IniSection = TEXT("IgnitionCreditsPage");
    this->IniVariableName = TEXT("CreditsPath");
    this->TitleDelimitator = TEXT("@");
    this->SpecialLineDelimitator = TEXT("#");
    this->NewWidgetDelimitator = TEXT("%");
    this->MinScrollSpeed = 1.00f;
    this->MaxScrollSpeed = 4.00f;
}


void UIgnitionCreditsPage::CreateListOfCredits(const FString& Credits, TArray<FCreditsStruct>& OutCreditsArray) {
}


