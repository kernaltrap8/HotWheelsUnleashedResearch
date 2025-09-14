#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Color -FallbackName=Color
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETextureRenderTargetFormat -FallbackName=ETextureRenderTargetFormat
#include "ETextureCompressionType.h"
#include "TextureData.h"
#include "TextureUtilsLibrary.generated.h"

class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class UTexture;
class UTexture2D;
class UTexture2DDynamic;
class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class IGNITIONCORE_API UTextureUtilsLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTextureUtilsLibrary();

    UFUNCTION(BlueprintCallable)
    static void TextureToRawData(const UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    
    UFUNCTION(BlueprintCallable)
    static void SetRenderTargetPixelFormat(UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat);
    
    UFUNCTION(BlueprintCallable)
    static void SetRenderTargetFormat(UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat);
    
    UFUNCTION(BlueprintCallable)
    static void SaveTextureToRawData(const FString& FilePath, const UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTextureRenderTarget2D* RescaleTexture(UObject* WorldContextObject, UTexture* InTexture, const int32 NewWidth, const int32 NewHeight, const TEnumAsByte<ETextureRenderTargetFormat> NewFormat, const float TargetGamma, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static void ReplaceTexture(UPrimitiveComponent* InComponent, UMaterialInterface* InMaterial, const FString& InTextureParamter, UTexture* InNewTexture);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* RenderTargetToTextureSRGB(UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const bool InSRGB, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* RenderTargetToTexture(UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static void RenderTargetToRawData(UTextureRenderTarget2D* TextureRenderTarget, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    
    UFUNCTION(BlueprintCallable)
    static FColor ReadPixel(int32 PixX, int32 PixY, UTexture2D* PixelMap);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* RawDataToTextureSRGB(const FTextureData& TextureData, const bool InSRGB, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* RawDataToTexture(const FTextureData& TextureData, const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2DDynamic* LoadTextureFromData(const TArray<uint8>& InData, const ETextureCompressionType InFormat);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* EditorOnly_ExportRenderTargetAsTexture(UTextureRenderTarget2D* TextureRenderTarget, const FString& ExportName, bool bSRGB, bool Compress, bool GenerateMips, bool NoTiling);
    
};

