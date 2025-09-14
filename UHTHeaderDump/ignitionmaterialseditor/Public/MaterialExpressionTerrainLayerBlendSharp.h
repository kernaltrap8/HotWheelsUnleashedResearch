#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ExpressionInput -FallbackName=ExpressionInput
//CROSS-MODULE INCLUDE V2: -ModuleName=Landscape -ObjectName=MaterialExpressionLandscapeLayerIgnition -FallbackName=MaterialExpressionLandscapeLayerIgnition
#include "TerrainLayerBlendInput.h"
#include "MaterialExpressionTerrainLayerBlendSharp.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class IGNITIONMATERIALSEDITOR_API UMaterialExpressionTerrainLayerBlendSharp : public UMaterialExpressionLandscapeLayerIgnition {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FExpressionInput PreviewMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTerrainLayerBlendInput> Layers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid ExpressionGUID;
    
    UMaterialExpressionTerrainLayerBlendSharp();

};

