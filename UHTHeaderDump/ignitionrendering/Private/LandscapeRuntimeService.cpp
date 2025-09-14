#include "LandscapeRuntimeService.h"

ULandscapeRuntimeService::ULandscapeRuntimeService() {
}

UTexture* ULandscapeRuntimeService::BuildWeightmap(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, const FString& LayerName, FBox2D Region) {
    return NULL;
}

UTexture* ULandscapeRuntimeService::BuildHeightmapWithMips(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, FBox2D Region) {
    return NULL;
}

UTexture* ULandscapeRuntimeService::BuildHeightmap(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, FBox2D Region) {
    return NULL;
}


