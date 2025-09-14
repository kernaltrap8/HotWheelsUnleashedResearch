#include "ProjectionSetManager.h"

UProjectionSetManager::UProjectionSetManager() {
    this->MaxNumProjectionSet = 0;
    this->ProjectionManager = NULL;
}

bool UProjectionSetManager::ReplaceProjectionSet(const FGuid& InGuid, const FLayerData& InNewProjectionSet, FLayerData& OutOldProjectionSet) {
    return false;
}

bool UProjectionSetManager::RemoveProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet) {
    return false;
}

bool UProjectionSetManager::IsValidProjectionSetId(const FGuid& InGuid) const {
    return false;
}

bool UProjectionSetManager::GetProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet) const {
    return false;
}

int32 UProjectionSetManager::GetNumProjectionSet() const {
    return 0;
}

int32 UProjectionSetManager::GetMaxNumProjectionSet() const {
    return 0;
}

UProjectionSetManager* UProjectionSetManager::Get() {
    return NULL;
}

bool UProjectionSetManager::AddProjectionSet(const FLayerData& InNewProjectionSet, FGuid& OutNewGuid) {
    return false;
}


