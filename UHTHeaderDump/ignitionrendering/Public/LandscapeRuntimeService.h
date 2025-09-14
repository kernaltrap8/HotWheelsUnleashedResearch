#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Box2D -FallbackName=Box2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "LandscapeRuntimeService.generated.h"

class ALandscapeProxy;
class UObject;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ULandscapeRuntimeService : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    ULandscapeRuntimeService();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTexture* BuildWeightmap(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, const FString& LayerName, FBox2D Region);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTexture* BuildHeightmapWithMips(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, FBox2D Region);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTexture* BuildHeightmap(UObject* WorldContextObject, const FString& TextureName, ALandscapeProxy* Landscape, FBox2D Region);
    
};

