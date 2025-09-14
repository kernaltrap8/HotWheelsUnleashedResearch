#include "RenderUtilityFunctionLibrary.h"

URenderUtilityFunctionLibrary::URenderUtilityFunctionLibrary() {
}

void URenderUtilityFunctionLibrary::RenderTargetGenerateMips(UTextureRenderTarget2D* Target) {
}

FIntPoint URenderUtilityFunctionLibrary::GetTextureSize(UTexture* Texture) {
    return FIntPoint{};
}

TEnumAsByte<EPixelFormat> URenderUtilityFunctionLibrary::GetPixelFormat(UTexture* Texture) {
    return PF_Unknown;
}

UTextureRenderTarget2D* URenderUtilityFunctionLibrary::GetOrCreateRenderTarget2D(UObject* WorldContextObject, UTextureRenderTarget2D*& RenderTarget, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess) {
    return NULL;
}

int32 URenderUtilityFunctionLibrary::GetNumMips(UTexture* Texture) {
    return 0;
}

int32 URenderUtilityFunctionLibrary::GetMipsFromTextureSize(FIntPoint TextureSize) {
    return 0;
}

int32 URenderUtilityFunctionLibrary::GetMaxTextureSize() {
    return 0;
}

void URenderUtilityFunctionLibrary::ForceTextureStreamed(UTexture* Texture) {
}

UTexture2D* URenderUtilityFunctionLibrary::CreateTempUncompressedTexture(UTexture2D* SourceTexture, FName Name, bool bInitialize) {
    return NULL;
}

UTexture2D* URenderUtilityFunctionLibrary::CreateStaticTexture2D(const FString& PackageName, int32 SizeX, int32 SizeY, int32 NumMips, TEnumAsByte<ETextureSourceFormat> Format, FLinearColor DefaultColor) {
    return NULL;
}

UTextureRenderTarget2D* URenderUtilityFunctionLibrary::CreateRenderTarget2D(UObject* WorldContextObject, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess) {
    return NULL;
}

UTexture* URenderUtilityFunctionLibrary::CopyTextureToTexture(UTexture* Source, UTexture* Destination) {
    return NULL;
}

UTexture2D* URenderUtilityFunctionLibrary::CopyTextureToStaticTexture(UTexture2D*& DestinationTexture, UTexture* SourceTexture) {
    return NULL;
}

UTexture2D* URenderUtilityFunctionLibrary::CopyTargetToTexture(UTexture2D*& Texture, UTextureRenderTarget2D* Target) {
    return NULL;
}


