#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ExpressionInput -FallbackName=ExpressionInput
//CROSS-MODULE INCLUDE V2: -ModuleName=Landscape -ObjectName=MaterialExpressionLandscapeLayerIgnition -FallbackName=MaterialExpressionLandscapeLayerIgnition
#include "LayerBlendSharpInput.h"
#include "MaterialExpressionLandscapeLayerBlendSharp.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class IGNITIONMATERIALSEDITOR_API UMaterialExpressionLandscapeLayerBlendSharp : public UMaterialExpressionLandscapeLayerIgnition {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FExpressionInput PreviewMode;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FExpressionInput AlternativeBlendMode;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FExpressionInput LegacyBlendMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLayerBlendSharpInput> Layers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid ExpressionGUID;
    
    UMaterialExpressionLandscapeLayerBlendSharp();

};

