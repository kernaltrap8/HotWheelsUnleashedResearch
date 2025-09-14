#pragma once
#include "CoreMinimal.h"
#include "MaterialExpressionBoolOperator.h"
#include "MaterialExpressionBoolOr.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories)
class UMaterialExpressionBoolOr : public UMaterialExpressionBoolOperator {
    GENERATED_BODY()
public:
    UMaterialExpressionBoolOr();

};

