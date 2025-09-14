#include "DynamicResourceRetriever.h"

UDynamicResourceRetriever::UDynamicResourceRetriever() {
}

TSoftObjectPtr<UTexture2D> UDynamicResourceRetriever::GetTextureByBinding(const FName& ResourceTypeKey, const FName& ObjectKey) const {
    return NULL;
}

TSoftObjectPtr<UTexture2D> UDynamicResourceRetriever::GetTexture(const FName& FolderKey, const FName& TextureKey) const {
    return NULL;
}

UDynamicResourceRetriever* UDynamicResourceRetriever::Get(const UObject* WorldContextObject) {
    return NULL;
}


