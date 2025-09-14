#include "LandscapeUtilityFunctionLibrary.h"

ULandscapeUtilityFunctionLibrary::ULandscapeUtilityFunctionLibrary() {
}

TArray<ULandscapeLayerInfoObject*> ULandscapeUtilityFunctionLibrary::GetRuntimeLayers(ALandscapeProxy* Landscape) {
    return TArray<ULandscapeLayerInfoObject*>();
}

FIgnitionLandscapeInfoUtils ULandscapeUtilityFunctionLibrary::GetLandscapeInfoUtility(UObject* WorldContextObject, const FString& LandscapePrefix) {
    return FIgnitionLandscapeInfoUtils{};
}

float ULandscapeUtilityFunctionLibrary::EditorOnly_RaycastAtLocation(UObject* WorldContextObject, FVector2D WorldPosition) {
    return 0.0f;
}

TArray<FName> ULandscapeUtilityFunctionLibrary::EditorOnly_GetMaterialLayers(UMaterialInterface* Material) {
    return TArray<FName>();
}

TArray<ULandscapeLayerInfoObject*> ULandscapeUtilityFunctionLibrary::EditorOnly_GetEditorLayers(ALandscapeProxy* Landscape) {
    return TArray<ULandscapeLayerInfoObject*>();
}

void ULandscapeUtilityFunctionLibrary::EditorOnly_CopyTextureToLayer(UObject* WorldContextObject, UTexture* Texture, EIgnitionTextureChannel Channel, const FString& LandscapePrefix, const FString& LayerName) {
}

void ULandscapeUtilityFunctionLibrary::EditorOnly_CopyTextureToHeightmap(UObject* WorldContextObject, UTexture* Texture, const FString& LandscapePrefix) {
}

UTexture2D* ULandscapeUtilityFunctionLibrary::EditorOnly_CopyLayerToTexture(UObject* WorldContextObject, const FString& LandscapePrefix, const FString& LayerName, EIgnitionTextureChannel Channel, UTexture2D* ExistingTexture) {
    return NULL;
}

UTexture2D* ULandscapeUtilityFunctionLibrary::EditorOnly_CopyHeightmapToTexture(UObject* WorldContextObject, const FString& LandscapePrefix, UTexture2D* ExistingTexture) {
    return NULL;
}


