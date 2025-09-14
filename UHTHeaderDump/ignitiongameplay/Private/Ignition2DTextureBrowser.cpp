#include "Ignition2DTextureBrowser.h"

UIgnition2DTextureBrowser::UIgnition2DTextureBrowser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LowerPreLoading = 0;
    this->HigherPreLoading = 0;
    this->StartIndex = 0;
    this->PreLoading = false;
    this->DataTable = NULL;
}

void UIgnition2DTextureBrowser::UpdateByKey(FName Key) {
}

void UIgnition2DTextureBrowser::UpdateByIndex(int32 Index) {
}

TArray<FName> UIgnition2DTextureBrowser::GetOrderedKeys_Implementation() {
    return TArray<FName>();
}

TSoftObjectPtr<UTexture2D> UIgnition2DTextureBrowser::GetAsset(FName Key) {
    return NULL;
}


