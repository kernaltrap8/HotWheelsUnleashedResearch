#include "TextureUtilsLibrary.h"

UTextureUtilsLibrary::UTextureUtilsLibrary() {
}

void UTextureUtilsLibrary::TextureToRawData(const UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality) {
}

void UTextureUtilsLibrary::SetRenderTargetPixelFormat(UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat) {
}

void UTextureUtilsLibrary::SetRenderTargetFormat(UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat) {
}

void UTextureUtilsLibrary::SaveTextureToRawData(const FString& FilePath, const UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality) {
}

UTextureRenderTarget2D* UTextureUtilsLibrary::RescaleTexture(UObject* WorldContextObject, UTexture* InTexture, const int32 NewWidth, const int32 NewHeight, const TEnumAsByte<ETextureRenderTargetFormat> NewFormat, const float TargetGamma, const FString& Name) {
    return NULL;
}

void UTextureUtilsLibrary::ReplaceTexture(UPrimitiveComponent* InComponent, UMaterialInterface* InMaterial, const FString& InTextureParamter, UTexture* InNewTexture) {
}

UTexture2D* UTextureUtilsLibrary::RenderTargetToTextureSRGB(UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const bool InSRGB, const FString& Name) {
    return NULL;
}

UTexture2D* UTextureUtilsLibrary::RenderTargetToTexture(UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const FString& Name) {
    return NULL;
}

void UTextureUtilsLibrary::RenderTargetToRawData(UTextureRenderTarget2D* TextureRenderTarget, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality) {
}

FColor UTextureUtilsLibrary::ReadPixel(int32 PixX, int32 PixY, UTexture2D* PixelMap) {
    return FColor{};
}

UTexture2D* UTextureUtilsLibrary::RawDataToTextureSRGB(const FTextureData& TextureData, const bool InSRGB, const FString& Name) {
    return NULL;
}

UTexture2D* UTextureUtilsLibrary::RawDataToTexture(const FTextureData& TextureData, const FString& Name) {
    return NULL;
}

UTexture2DDynamic* UTextureUtilsLibrary::LoadTextureFromData(const TArray<uint8>& InData, const ETextureCompressionType InFormat) {
    return NULL;
}

UTexture2D* UTextureUtilsLibrary::EditorOnly_ExportRenderTargetAsTexture(UTextureRenderTarget2D* TextureRenderTarget, const FString& ExportName, bool bSRGB, bool Compress, bool GenerateMips, bool NoTiling) {
    return NULL;
}


