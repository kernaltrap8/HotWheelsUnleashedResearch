#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "PhotoModeFilters.h"
#include "PhotoModeScalarEffect.h"
#include "IgnitionPhotoMode.generated.h"

class UCameraComponent;
class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionPhotoMode : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhotoModeScalarEffect> ScalarEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPhotoModeFilters> FiltersValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FocalRegion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> FilterTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UTexture2D>> MaskTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UTexture2D>> FrameTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* CurrentMaskTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* CurrentFrameTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RainDensityDuringPhotoMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RainSizeDuringPhotoMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMenageGhostVisibility;
    
    UIgnitionPhotoMode();

    UFUNCTION(BlueprintCallable)
    void UnnitializeManager();
    
    UFUNCTION(BlueprintCallable)
    void UninitializeManager();
    
    UFUNCTION(BlueprintCallable)
    void SetWhiteBalance(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetVignette(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetScalarEffectValue(const FString& InEffectName, float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetSaturation(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetOtherVehiclesHidden(bool InValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMotionBlur(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMask(int32 InTextureIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetLensFlare(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetGrain(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetGamma(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFrame(int32 InTextureIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetFocusDistance(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFilterIntensity(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFilter(int32 InTextureIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetExposure(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetDOFScale(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetContrast(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetChromaticAberration(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetCameraRoll(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetBrightness(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetAspectRatio(float InAspectRatio, bool InConstrained);
    
    UFUNCTION(BlueprintCallable)
    void SetAperture(float InNormalizedValue);
    
    UFUNCTION(BlueprintCallable)
    void SetApectRatio(float InAspectRatio, bool InConstrained);
    
    UFUNCTION(BlueprintCallable)
    void InitializeManager(UCameraComponent* InCameraComponent);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWhiteBalance() const;
    
    UFUNCTION(BlueprintCallable)
    float GetScalarEffectValue(const FString& InEffectName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetScalarEffectNames() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSaturation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetOtherVehiclesHidden() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaskCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMask() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLensFlare() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetGamma() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFrameCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFrame() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFilterIntensity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFilterCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFilter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetExposure() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDOFScale() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetContrast() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetChromaticAberration() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBrightness() const;
    
};

