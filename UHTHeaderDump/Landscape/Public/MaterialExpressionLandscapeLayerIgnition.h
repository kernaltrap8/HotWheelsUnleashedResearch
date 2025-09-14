#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=MaterialExpression -FallbackName=MaterialExpression
#include "MaterialExpressionLandscapeLayerIgnition.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories)
class LANDSCAPE_API UMaterialExpressionLandscapeLayerIgnition : public UMaterialExpression {
    GENERATED_BODY()
public:
    UMaterialExpressionLandscapeLayerIgnition();

};

