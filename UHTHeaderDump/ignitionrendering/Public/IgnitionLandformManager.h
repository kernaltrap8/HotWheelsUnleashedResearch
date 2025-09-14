#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionLandformAtlas.h"
#include "IgnitionLandformCanvas.h"
#include "IgnitionLandformComposition.h"
#include "IgnitionLandformController.h"
#include "IgnitionLandformHeightField.h"
#include "IgnitionLandformMaterial.h"
#include "IgnitionLandformRendering.h"
#include "IgnitionLandformSimulation.h"
#include "IgnitionLandformStreaming.h"
#include "IgnitionLandformManager.generated.h"

class ALandscapeProxy;
class UBillboardComponent;
class UIgnitionLandformDataAsset;
class UIgnitionRDGTexture2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionLandformManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ALandscapeProxy* Landscape;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLandformDataAsset* Configuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformMaterial MaterialService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformStreaming StreamingService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformAtlas AtlasService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformController ControllerService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformSimulation SimulationService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformHeightField HeightFieldService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformRendering RenderingService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformCanvas CanvasService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandformComposition CompositionService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FIntPoint, UIgnitionRDGTexture2D*> TEMPLandscapeHeightmaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* SpriteComponent;
    
public:
    AIgnitionLandformManager(const FObjectInitializer& ObjectInitializer);

};

