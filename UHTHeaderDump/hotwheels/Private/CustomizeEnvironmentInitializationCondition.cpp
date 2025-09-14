#include "CustomizeEnvironmentInitializationCondition.h"

UCustomizeEnvironmentInitializationCondition::UCustomizeEnvironmentInitializationCondition() {
    this->bIncludeActorInitialization = true;
    this->bForceStaticMobilityAfterCustomization = true;
    this->EnvironmentCustomizationSource = EEnvironmentSetupSource::PlayerProfile;
}

void UCustomizeEnvironmentInitializationCondition::OnActorCustomizationDone() {
}


