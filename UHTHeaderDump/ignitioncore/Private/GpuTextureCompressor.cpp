#include "GpuTextureCompressor.h"

UGpuTextureCompressor::UGpuTextureCompressor() {
}

int32 UGpuTextureCompressor::ValidateCompressibleMipCount(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat) {
    return 0;
}

bool UGpuTextureCompressor::IsSupported() {
    return false;
}

FName UGpuTextureCompressor::CreateUniqueName(const FName& InName) {
    return NAME_None;
}

UTexture* UGpuTextureCompressor::CreateTexture(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS) {
    return NULL;
}

UTexture* UGpuTextureCompressor::CreateCompatibleTexture(UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS) {
    return NULL;
}

UTexture* UGpuTextureCompressor::CreateAndCompressTexture(UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, const float InDXT1AlphaThreshold, TEnumAsByte<TextureCompressionSettings> InTCS) {
    return NULL;
}

void UGpuTextureCompressor::CompressTexture(UTexture* OutDestinationTexture, UTexture* InSourceTexture, const float InDXT1AlphaThreshold) {
}


