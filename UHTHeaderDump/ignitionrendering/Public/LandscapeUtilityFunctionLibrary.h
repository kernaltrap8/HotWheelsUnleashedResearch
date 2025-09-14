#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "EIgnitionTextureChannel.h"
#include "IgnitionLandscapeInfoUtils.h"
#include "LandscapeUtilityFunctionLibrary.generated.h"

class ALandscapeProxy;
class ULandscapeLayerInfoObject;
class UMaterialInterface;
class UObject;
class UTexture;
class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ULandscapeUtilityFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    ULandscapeUtilityFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static TArray<ULandscapeLayerInfoObject*> GetRuntimeLayers(ALandscapeProxy* Landscape);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FIgnitionLandscapeInfoUtils GetLandscapeInfoUtility(UObject* WorldContextObject, const FString& LandscapePrefix);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static float EditorOnly_RaycastAtLocation(UObject* WorldContextObject, FVector2D WorldPosition);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FName> EditorOnly_GetMaterialLayers(UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable)
    static TArray<ULandscapeLayerInfoObject*> EditorOnly_GetEditorLayers(ALandscapeProxy* Landscape);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void EditorOnly_CopyTextureToLayer(UObject* WorldContextObject, UTexture* Texture, EIgnitionTextureChannel Channel, const FString& LandscapePrefix, const FString& LayerName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void EditorOnly_CopyTextureToHeightmap(UObject* WorldContextObject, UTexture* Texture, const FString& LandscapePrefix);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTexture2D* EditorOnly_CopyLayerToTexture(UObject* WorldContextObject, const FString& LandscapePrefix, const FString& LayerName, EIgnitionTextureChannel Channel, UTexture2D* ExistingTexture);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTexture2D* EditorOnly_CopyHeightmapToTexture(UObject* WorldContextObject, const FString& LandscapePrefix, UTexture2D* ExistingTexture);
    
};

