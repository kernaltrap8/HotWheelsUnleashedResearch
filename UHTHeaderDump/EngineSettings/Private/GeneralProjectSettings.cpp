#include "GeneralProjectSettings.h"

UGeneralProjectSettings::UGeneralProjectSettings() {
    this->CompanyName = TEXT("Milestone s.r.l.");
    this->CompanyDistinguishedName = TEXT("CN=Milestone, O=Milestone, L=Milan, S=Italy, C=IT");
    this->Description = TEXT("hotwheels");
    this->Homepage = TEXT("www.milestone.it");
    this->ProjectName = TEXT("Hot Wheels Unleashed");
    this->ProjectVersion = TEXT("1.0.0.13");
    this->SupportContact = TEXT("www.milestone.it/supporto");
    this->ProjectDisplayedTitle = FText::FromString(TEXT("Hot Wheels Unleashed"));
    this->bShouldWindowPreserveAspectRatio = true;
    this->bUseBorderlessWindow = false;
    this->bStartInVR = false;
    this->bAllowWindowResize = false;
    this->bAllowClose = true;
    this->bAllowMaximize = false;
    this->bAllowMinimize = false;
}


