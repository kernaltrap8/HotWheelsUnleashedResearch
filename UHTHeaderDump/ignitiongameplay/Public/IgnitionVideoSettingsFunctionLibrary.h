#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionVideoSettingsFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionVideoSettingsFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionVideoSettingsFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static bool SetVSyncEnabled(const bool VSync);
    
    UFUNCTION(BlueprintCallable)
    static bool SetTextureQuality(const int32 TextureQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetShadowQuality(const int32 ShadowQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetScreenResolutionOnly(const int32 Width, const int32 Height);
    
    UFUNCTION(BlueprintCallable)
    static bool SetScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen);
    
    UFUNCTION(BlueprintCallable)
    static bool SetResolutionScale(const float Scale);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMotionBlurQuality(const int32 InMotionBlurQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMaxCPUParticlesPerEmitter(const int32 InMaxCPUParticlesPerEmitter);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMaxAnisotropy(const int32 InMaxAnisotropy);
    
    UFUNCTION(BlueprintCallable)
    static bool SetLensFlareQuality(const int32 InLensFlareQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetFullscreenMode(const bool IsFullScreen);
    
    UFUNCTION(BlueprintCallable)
    static bool SetFpsCap(const float FpsCap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SetFoliageQuality(const int32 FoliageQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetEffectsQuality(const int32 InEffectsQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetDepthOfFieldQuality(const int32 InDepthOfFieldQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetBloomQuality(const int32 InBloomQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetAntiAliasing(const int32 AntiAliasingQuality);
    
    UFUNCTION(BlueprintCallable)
    static bool SetAmbientOcclusion(const int32 InAmbientOcclusion);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveVideoModeAndQuality();
    
    UFUNCTION(BlueprintCallable)
    static bool RevertVideoMode();
    
    UFUNCTION(BlueprintCallable)
    static void MoveToPrimaryDisplay();
    
    UFUNCTION(BlueprintCallable)
    static void MoveToDisplay(const int32 InDisplayIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsVSyncEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsInFullscreen();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool Is4K();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetTextureQuality(int32& TextureQuality);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetSupportedScreenResolutionsIntPoint(TArray<FIntPoint>& Resolutions);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetSupportedScreenResolutions(TArray<FString>& Resolutions);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetShadowQuality(int32& ShadowQuality);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName GetScreenResolution();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetResolutionScale(float& NormResolutionScale, float& CurrentScale, float& MinScale, float& MaxScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFpsCap(float& FpsCap);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFoliageQuality(int32& FoliageQuality);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetCurrentResolutionOpt(int32& Width, int32& Height, bool& IsFullScreen);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetAntiAliasingLevel(int32& AntiAliasingLevel);
    
    UFUNCTION(BlueprintCallable)
    static bool ChangeScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen);
    
};

