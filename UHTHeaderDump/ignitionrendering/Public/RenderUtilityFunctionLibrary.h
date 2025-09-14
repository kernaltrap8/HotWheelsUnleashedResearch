#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=EPixelFormat -FallbackName=EPixelFormat
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETextureRenderTargetFormat -FallbackName=ETextureRenderTargetFormat
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETextureSourceFormat -FallbackName=ETextureSourceFormat
#include "RenderUtilityFunctionLibrary.generated.h"

class UObject;
class UTexture;
class UTexture2D;
class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API URenderUtilityFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    URenderUtilityFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void RenderTargetGenerateMips(UTextureRenderTarget2D* Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIntPoint GetTextureSize(UTexture* Texture);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TEnumAsByte<EPixelFormat> GetPixelFormat(UTexture* Texture);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTextureRenderTarget2D* GetOrCreateRenderTarget2D(UObject* WorldContextObject, UPARAM(Ref) UTextureRenderTarget2D*& RenderTarget, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetNumMips(UTexture* Texture);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetMipsFromTextureSize(FIntPoint TextureSize);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetMaxTextureSize();
    
    UFUNCTION(BlueprintCallable)
    static void ForceTextureStreamed(UTexture* Texture);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* CreateTempUncompressedTexture(UTexture2D* SourceTexture, FName Name, bool bInitialize);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* CreateStaticTexture2D(const FString& PackageName, int32 SizeX, int32 SizeY, int32 NumMips, TEnumAsByte<ETextureSourceFormat> Format, FLinearColor DefaultColor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTextureRenderTarget2D* CreateRenderTarget2D(UObject* WorldContextObject, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess);
    
    UFUNCTION(BlueprintCallable)
    static UTexture* CopyTextureToTexture(UTexture* Source, UTexture* Destination);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* CopyTextureToStaticTexture(UPARAM(Ref) UTexture2D*& DestinationTexture, UTexture* SourceTexture);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* CopyTargetToTexture(UPARAM(Ref) UTexture2D*& Texture, UTextureRenderTarget2D* Target);
    
};

