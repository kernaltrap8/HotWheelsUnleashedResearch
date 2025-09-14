#include "IgnitionAssetManager.h"

UIgnitionAssetManager::UIgnitionAssetManager() {
}

UObject* UIgnitionAssetManager::SearchPathForAssetWithString(const FString& Path, const UClass* BaseClass, const FString& NameToSearch) const {
    return NULL;
}

UObject* UIgnitionAssetManager::SearchPathForAssetWithName(const FString& Path, const UClass* BaseClass, const FName NameToSearch) const {
    return NULL;
}

int32 UIgnitionAssetManager::ScanPathsForPrimaryAssetsSynchronous(FPrimaryAssetType PrimaryAssetType, const TArray<FString>& Paths, UClass* BaseClass, bool bHasBlueprintClasses) {
    return 0;
}

UIgnitionAssetManager* UIgnitionAssetManager::GetInstance() {
    return NULL;
}


