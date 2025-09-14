#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "RenderTarget2DDescriptor.h"
#include "TextProjectorData.h"
#include "TextToTextureComponent.generated.h"

class ATextureManipulatorManager;
class UCanvas;
class UCanvasRenderTarget2D;
class UIgnitionTexture2DPool;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UTextToTextureComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATextureManipulatorManager* TextureManipulatorManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTexture2DPool* RenderTargetPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* CurrentRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextProjectorData TextProjectorData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRenderTarget2DDescriptor CurrentProjectorRTDescriptor;
    
public:
    UTextToTextureComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void TextToTextureDelegate(UCanvas* InCanvas, int32 InWidht, int32 InHeight);
    
};

