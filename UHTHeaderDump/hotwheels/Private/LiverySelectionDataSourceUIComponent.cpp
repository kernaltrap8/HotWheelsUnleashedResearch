#include "LiverySelectionDataSourceUIComponent.h"

ULiverySelectionDataSourceUIComponent::ULiverySelectionDataSourceUIComponent() {
    this->bAllowEmptyItem = false;
    this->bIncludeDefaultLivery = false;
    this->bSelectingLocalProjects = false;
    this->bShouldApplyProjectsContestFiltering = true;
    this->VehicleFilter = ELiveryFilterType::NoFilter;
}


