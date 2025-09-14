#include "LiverySelectionItemModel.h"

ULiverySelectionItemModel::ULiverySelectionItemModel() {
    this->bIsCreateNewLiveryItem = false;
    this->bIsLiveryProject = true;
    this->bIsDownloaded = false;
    this->LiveryItemType = ELiveryItemType::CreateNewLivery;
}

bool ULiverySelectionItemModel::IsUGC() const {
    return false;
}

TSoftObjectPtr<UTexture2D> ULiverySelectionItemModel::GetSnapshotTexture() const {
    return NULL;
}

FString ULiverySelectionItemModel::GetLiveryId() const {
    return TEXT("");
}


