#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EBlendMode -FallbackName=EBlendMode
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "Ignition2DGPSActorToDisplay.h"
#include "MapAssetCustomization.h"
#include "Ignition2DGPSWidget.generated.h"

class AActor;
class UCanvas;
class UCanvasRenderTarget2D;
class UIgnition2DGPSWidgetAdditionalActorBehavior;
class UIgnitionMapTextureAsset;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnition2DGPSWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D RenderTargetSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D TargetWorldSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MapHUDUseVectorMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseAdditionalCanvasForAdditionalActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActorMaxPixelDistanceFromCenter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* CanvasRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* AdditionalCanvasRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialTextureParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AdditionalMaterialTextureParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* TrackMapBlendMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* TrackMapRasterMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* MapMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* TrackMapBlendMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* TrackMapRasterMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionMapTextureAsset*> RefTextureAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> Ref2DTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TrackBorderReferenceWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnition2DGPSActorToDisplay OpponentsAppearance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MainTextureScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDynamicZoomingActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinRelativeZoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDeltaRelativeZoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ReferenceMaxVehicleSpeedKMH;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnition2DGPSWidgetAdditionalActorBehavior*> AdditionalActorsBehaviors;
    
public:
    UIgnition2DGPSWidget();

    UFUNCTION(BlueprintCallable)
    bool RemoveActorToDraw(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void OnCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height);
    
    UFUNCTION(BlueprintCallable)
    void OnAdditionalCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height);
    
    UFUNCTION(BlueprintCallable)
    void InitializeMinimap(UPARAM(Ref) FMapAssetCustomization& MainTextureAssetPtr, UPARAM(Ref) FMapAssetCustomization& BackgroundAssetPtr, UMaterialInstanceDynamic* MapMaterial);
    
    UFUNCTION(BlueprintCallable)
    void AdditionalBackgroundAssets(UPARAM(Ref) TArray<FMapAssetCustomization>& NewAdditionalBackgroundAssets);
    
    UFUNCTION(BlueprintCallable)
    void AddActorToDraw(const FName& Name, AActor* Actor, UTexture2D* Texture, const FVector2D WorldSize, FLinearColor Colour, float Scale, bool bResizeOnZoom, TEnumAsByte<EBlendMode> BlendMode, bool TextureRotationInvariant, int32 DrawPriority, bool bClampActorOffset);
    
};

