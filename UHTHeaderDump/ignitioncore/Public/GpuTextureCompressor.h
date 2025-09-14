#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TextureCompressionSettings -FallbackName=TextureCompressionSettings
#include "EGpuTextureCompressionFormat.h"
#include "GpuTextureCompressor.generated.h"

class UTexture;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONCORE_API UGpuTextureCompressor : public UObject {
    GENERATED_BODY()
public:
    UGpuTextureCompressor();

    UFUNCTION(BlueprintCallable)
    static int32 ValidateCompressibleMipCount(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat);
    
    UFUNCTION(BlueprintCallable)
    static bool IsSupported();
    
    UFUNCTION(BlueprintCallable)
    static FName CreateUniqueName(const FName& InName);
    
    UFUNCTION(BlueprintCallable)
    static UTexture* CreateTexture(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS);
    
    UFUNCTION(BlueprintCallable)
    static UTexture* CreateCompatibleTexture(UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS);
    
    UFUNCTION(BlueprintCallable)
    static UTexture* CreateAndCompressTexture(UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, const float InDXT1AlphaThreshold, TEnumAsByte<TextureCompressionSettings> InTCS);
    
    UFUNCTION(BlueprintCallable)
    static void CompressTexture(UTexture* OutDestinationTexture, UTexture* InSourceTexture, const float InDXT1AlphaThreshold);
    
};

