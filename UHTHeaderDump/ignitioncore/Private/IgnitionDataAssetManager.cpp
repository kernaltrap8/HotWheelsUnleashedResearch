#include "IgnitionDataAssetManager.h"

UIgnitionDataAssetManager::UIgnitionDataAssetManager() {
    this->DataTableIndexPath = TEXT("DataTable'/Game/assets/graphics/bindings/bindings.bindings'");
    this->LiteDataTableIndexPath = TEXT("DataTable'/Game/assets/data/PlayGo/PlayGoAssetTypes.PlayGoAssetTypes'");
    this->DataTableIndex = NULL;
    this->PersistentDataAssetCollection = NULL;
}

bool UIgnitionDataAssetManager::MakeAllDirty(FName TableKey) {
    return false;
}

UIgnitionDataAssetManager* UIgnitionDataAssetManager::GetInstance() {
    return NULL;
}


