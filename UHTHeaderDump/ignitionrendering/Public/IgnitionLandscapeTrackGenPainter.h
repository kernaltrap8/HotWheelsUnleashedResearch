#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETextureRenderTargetFormat -FallbackName=ETextureRenderTargetFormat
#include "IgnitionLandscapeTrackGenPainter.generated.h"

class UCanvasRenderTarget2D;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UTexture;
class UTexture2D;
class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionLandscapeTrackGenPainter : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* FlowMapPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* BaseLayersPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* AdditionalLayersPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* TrackSilhouettePass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* TrackOverlapPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* HardnessPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* DeformationPass_Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Deformation_Texture;
    
public:
    UIgnitionLandscapeTrackGenPainter();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UninitializeBP();
    
    UFUNCTION(BlueprintCallable)
    void ResolveTarget(UTextureRenderTarget2D* InRenderTarget);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RenderPaintingBP();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool MustRenderTrackSilhouette() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool MustRenderTrackOverlap() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeBP();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FLinearColor GetTrackSplineUVValue() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetTrackSilhouettePassTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetTrackOverlapPassTarget() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIntPoint GetLandscapeSize() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture* GetHeightmapTexture() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetHardnessPassTarget() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIntPoint GetFlowMapSize() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetFlowMapPassTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture2D* GetDeformationTexture() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetDeformationPassTarget() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture* GetBaseWeightmapTexture() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetBaseLayersPassTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCanvasRenderTarget2D* GetAdditionalLayersPassTarget() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void DrawTrackPassRef(UPARAM(Ref) UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, UPARAM(Ref) UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial);
    
    UFUNCTION(BlueprintCallable)
    void DrawTrackPass(UCanvasRenderTarget2D* InRenderTarget, UPARAM(Ref) UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial);
    
    UFUNCTION(BlueprintCallable)
    void DrawTrack(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic* InDynamicMaterial);
    
    UFUNCTION(BlueprintCallable)
    void DrawTilePassRef(UPARAM(Ref) UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, UPARAM(Ref) UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial);
    
    UFUNCTION(BlueprintCallable)
    void DrawTilePass(UCanvasRenderTarget2D* InRenderTarget, UPARAM(Ref) UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial);
    
    UFUNCTION(BlueprintCallable)
    void DrawTile(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic* InDynamicMaterial);
    
    UFUNCTION(BlueprintCallable)
    void CopyTextureToRenderTarget(UCanvasRenderTarget2D* InRenderTarget, UTexture* InTexture);
    
    UFUNCTION(BlueprintCallable)
    void ClearRenderTarget(UCanvasRenderTarget2D* InRenderTarget, const FLinearColor& InClearColor);
    
    UFUNCTION(BlueprintCallable)
    UCanvasRenderTarget2D* AcquireTrackSilhouettePassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    
    UFUNCTION(BlueprintCallable)
    UCanvasRenderTarget2D* AcquireTrackOverlapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    
    UFUNCTION(BlueprintCallable)
    void AcquireRenderTarget(UPARAM(Ref) UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, TEnumAsByte<ETextureRenderTargetFormat> Format, bool bOptimizeForCPUAccess);
    
    UFUNCTION(BlueprintCallable)
    UCanvasRenderTarget2D* AcquireFlowMapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    
    UFUNCTION(BlueprintCallable)
    void AcquireDynamicMaterial(UPARAM(Ref) UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial);
    
    UFUNCTION(BlueprintCallable)
    UCanvasRenderTarget2D* AcquireBaseLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    
    UFUNCTION(BlueprintCallable)
    UCanvasRenderTarget2D* AcquireAdditionalLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    
};

